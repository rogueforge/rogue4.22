/*
 * Machine dependent defines
 *
 * @(#)mach_dep.h	X.XX (Berkeley) XX/XX/XX
 */
/*
 * where scorefile should live
 */
#ifndef SCOREFILE
#define SCOREFILE	"/usr/games/lib/rogue_roll"
#endif

/*
 * Variables for checking to make sure the system isn't too loaded
 * for people to play.  MAXUSERS and MAXLOAD both 0 leave out the
 * checks.  MAXLOAD is left out unless the build gives it.
 */

#ifndef MAXUSERS
#define	MAXUSERS	6	/* max number of users for this game */
#endif
#ifndef MAXLOAD
#undef	MAXLOAD			/* 10 * max 15 minute load average */
#endif

#if MAXUSERS|MAXLOAD
#define	CHECKTIME	1	/* number of minutes between load checks */
				/* if not defined checks are only on startup */
#endif

#if MAXLOAD
#define	LOADAV			/* defined if rogue should provide loadav() */

#ifdef LOADAV
#define	NAMELIST	"/vmunix"	/* where the system namelist lives */
#endif
#endif

#if MAXUSERS
#define	UCOUNT			/* defined if rogue should provide ucount() */

#ifdef UCOUNT
#define UTMP	"/etc/utmp"	/* where utmp file lives */
#endif
#endif
