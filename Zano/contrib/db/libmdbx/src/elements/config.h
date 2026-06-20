/* This is CMake-template for libmdbx's config.h
 ******************************************************************************/

/* *INDENT-OFF* */
/* clang-format off */

/* #undef HAVE_VALGRIND_MEMCHECK_H */
/* #undef HAS_RELAXED_CONSTEXPR */

/* #undef LTO_ENABLED */
/* #undef MDBX_USE_VALGRIND */
/* #undef ENABLE_GPROF */
/* #undef ENABLE_GCOV */
/* #undef ENABLE_ASAN */

/* Common */
#define MDBX_TXN_CHECKPID 0
#define MDBX_TXN_CHECKOWNER 1
#define MDBX_BUILD_SHARED_LIBRARY 0

/* Windows */
#define MDBX_CONFIG_MANUAL_TLS_CALLBACK 0
#define MDBX_AVOID_CRT 0

/* MacOS */
#define MDBX_OSX_SPEED_INSTEADOF_DURABILITY 0

/* POSIX */
#define MDBX_USE_ROBUST 0
#define MDBX_USE_OFDLOCKS 0
#define MDBX_DISABLE_GNU_SOURCE 0

/* Simulate "AUTO" values of tristate options */
/* #undef MDBX_TXN_CHECKPID_AUTO */
#ifdef MDBX_TXN_CHECKPID_AUTO
#undef MDBX_TXN_CHECKPID
#endif
/* #undef MDBX_USE_ROBUST_AUTO */
#ifdef MDBX_USE_ROBUST_AUTO
#undef MDBX_USE_ROBUST
#endif
/* #undef MDBX_USE_OFDLOCKS_AUTO */
#ifdef MDBX_USE_OFDLOCKS_AUTO
#undef MDBX_USE_OFDLOCKS
#endif

/* Build Info */
#define MDBX_BUILD_TIMESTAMP "2026-06-18T19:39:49Z"
#define MDBX_BUILD_TARGET "x86_64-Windows"
/* #undef MDBX_BUILD_CONFIG */
#define MDBX_BUILD_COMPILER "MSVC-19.44.35224.0"
#define MDBX_BUILD_FLAGS "/EHa /bigobj /Zm1000 /Z7 /MP2 /W3 /GS- /wd4996 /wd4503 /wd4345 /wd4091 /FIinline_c.h"
#define MDBX_BUILD_SOURCERY 9176e303d4ec5a1acaa9390e3a2ce40784e17de84fb1451347980c990501297f__2_1_10_433_107_g99e107e7_dirty

/* *INDENT-ON* */
/* clang-format on */
