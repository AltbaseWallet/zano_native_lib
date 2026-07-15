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
#define MDBX_BUILD_TIMESTAMP "2026-07-13T19:11:34Z"
#define MDBX_BUILD_TARGET "x86_64-Windows"
/* #undef MDBX_BUILD_CONFIG */
#define MDBX_BUILD_COMPILER "MSVC-19.44.35227.0"
#define MDBX_BUILD_FLAGS "/EHa /bigobj /Zm1000 /MP2 /W3 /wd4996 /wd4503 /wd4345 /wd4091 /FIinline_c.h /GS /DNDEBUG /DALTBASE_RELEASE_BINARY=1"
#define MDBX_BUILD_SOURCERY d2b6cfc02dd7ca1c4cb18a50daa047b3fae620e985d0266583ea5cbe5b1ac66d_v0_3_1_0_g94f046c_dirty

/* *INDENT-ON* */
/* clang-format on */
