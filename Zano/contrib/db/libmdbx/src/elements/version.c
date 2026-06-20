/* This is CMake-template for libmdbx's version.c
 ******************************************************************************/

#include "internals.h"

//#if MDBX_VERSION_MAJOR != 2 ||                             \
//    MDBX_VERSION_MINOR != 1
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
        2,
        1,
        10,
        4186,
        {"2026-04-03T17:16:34+04:00", "24efcc0fad05af229b983ab4651ebd9496744015", "99e107e703077acab06969039d97eb6f93bbab2e",
         "2.1.10.433-107-g99e107e7-dirty"},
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
