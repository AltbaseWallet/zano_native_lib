#!/bin/bash

PROJECT_ROOT="$(realpath "$(dirname "$0")/../../..")"
PLATFORM_ROOT="$(realpath "${PROJECT_ROOT}/thirdparty/openssl/windows")"
. "$PROJECT_ROOT/scripts/windows-bash.sh"

ARCH=$1; shift
if ! [[ $ARCH == "arm64" || $ARCH == "x86_64" ]]; then
  echo "ERROR: Unsupported architecture: '${ARCH}'" >&2
  exit 1
fi
BUILD_ROOT=${PLATFORM_ROOT}/build-${ARCH}
TARGET_ROOT="${PROJECT_ROOT}/_install_windows/openssl/${ARCH}"

echo "Preparing build folder: $BUILD_ROOT"
"${PROJECT_ROOT}/thirdparty/openssl/download-openssl.sh" "$BUILD_ROOT" || exit 1
cd "$BUILD_ROOT"

CONFIGURE_FLAGS=(${CONFIGURE_FLAGS})

CONFIGURE_FLAGS+=("no-shared")
CONFIGURE_FLAGS+=("no-tests")
CONFIGURE_FLAGS+=("no-autoerrinit")
CONFIGURE_FLAGS+=("no-err")
CONFIGURE_FLAGS+=("no-filenames")
if [[ $ARCH == 'arm64' ]]; then
  CONFIGURE_FLAGS+=("VC-WIN64-ARM")
elif [[ $ARCH == 'x86_64' ]]; then
  CONFIGURE_FLAGS+=("VC-WIN64A")
fi

if command -v pwsh >/dev/null 2>&1; then
  POWERSHELL_CMD=(pwsh -NoProfile -Command)
elif command -v powershell.exe >/dev/null 2>&1; then
  POWERSHELL_CMD=(powershell.exe -NoProfile -Command)
else
  echo "ERROR: neither pwsh nor powershell.exe is available" >&2
  exit 1
fi

"${POWERSHELL_CMD[@]}" "perl Configure ${CONFIGURE_FLAGS[*]}" || exit 1
"${POWERSHELL_CMD[@]}" "\$vs = Join-Path \${env:ProgramFiles(x86)} 'Microsoft Visual Studio\2022\BuildTools\Common7\Tools\VsDevCmd.bat'; if (Get-Command nmake -ErrorAction SilentlyContinue) { nmake } elseif (Test-Path \$vs) { cmd.exe /c ('\"' + \$vs + '\" -arch=x64 -host_arch=x64 && nmake') } else { throw 'nmake not found and VsDevCmd.bat not found' }" || exit 1

rm -rf "${TARGET_ROOT}"
mkdir -p "${TARGET_ROOT}/lib/../include/"
cp "${BUILD_ROOT}"/*.lib "${TARGET_ROOT}/lib/"
cp -r "${BUILD_ROOT}"/include/* "${TARGET_ROOT}/include/"

source "${BUILD_ROOT}/VERSION.dat"
echo "${MAJOR}.${MINOR}.${PATCH}" > "${TARGET_ROOT}/VERSION"
