/* This is CMake-template for libmdbx's version.c
 ******************************************************************************/

#include "internals.h"

//#if MDBX_VERSION_MAJOR != 0 ||                             \
//    MDBX_VERSION_MINOR != 3
//#error "API version mismatch! Had `git fetch --tags` done?"
//#endif

static const char sourcery[] = STRINGIFY(MDBX_BUILD_SOURCERY);

__dll_export
#ifdef __attribute_used__
    __attribute_used__
#elif defined(__GNUC__) || __has_attribute(__used__)
    __attribute__((__used__))
#endif
#ifdef __attribute_externally_visible__
        __attribute_externally_visible__
#elif (defined(__GNUC__) && !defined(__clang__)) ||                            \
    __has_attribute(__externally_visible__)
    __attribute__((__externally_visible__))
#endif
    const mdbx_version_info mdbx_version = {
        0,
        3,
        1,
        1,
        {"2026-06-20T14:36:48-07:00", "7146df54820c320419400a37b137b10a5e314fcd", "94f046cda9cb346feb1ffe5921a33a6fb214c14c",
         "v0.3.1-0-g94f046c-dirty"},
        sourcery};

__dll_export
#ifdef __attribute_used__
    __attribute_used__
#elif defined(__GNUC__) || __has_attribute(__used__)
    __attribute__((__used__))
#endif
#ifdef __attribute_externally_visible__
        __attribute_externally_visible__
#elif (defined(__GNUC__) && !defined(__clang__)) ||                            \
    __has_attribute(__externally_visible__)
    __attribute__((__externally_visible__))
#endif
    const char *const mdbx_sourcery_anchor = sourcery;
