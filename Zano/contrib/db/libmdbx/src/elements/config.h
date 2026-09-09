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
#define MDBX_BUILD_TIMESTAMP "2026-09-09T17:59:36Z"
#define MDBX_BUILD_TARGET "-Darwin"
/* #undef MDBX_BUILD_CONFIG */
#define MDBX_BUILD_COMPILER "Ubuntu clang version 21.1.8 (6ubuntu1)"
#define MDBX_BUILD_FLAGS "-ffast-math -fvisibility=hidden"
#define MDBX_BUILD_SOURCERY 6b0187de5a6a5087a2daf0cf3f373e1911811e57e2ca3df33c2c4cbe94409a7c_

/* *INDENT-ON* */
/* clang-format on */
