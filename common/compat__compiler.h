/*-
 * This software is released under the BSD License, see LICENSE.
 */

#ifndef CVSYNC_COMPAT__COMPILER_H
#define	CVSYNC_COMPAT__COMPILER_H

/*
 * GCC or Clang : -Wimplicit-fallthrough
 */

/* GCC or Clang */
#ifndef FALLTHROUGH
#if defined(__GNUC__) || defined(__clang__)
#define	FALLTHROUGH	__attribute__((fallthrough))
#endif /* defined(__GNUC__) || defined(__clang__) */
#endif /* FALLTHROUGH */

#ifndef FALLTHROUGH
#define	FALLTHROUGH
#endif /* FALLTHROUGH */

#endif /* CVSYNC_COMPAT__COMPILER_H */
