/*
 * Version number.  Whenever a new version number is desired, use sccs
 * to get vers.c.  encstr is declared here to force it to be loaded
 * before the version number, and therefore not to be written in saved
 * games.
 */

char *release = "4.22";
char encstr[] = "\332A\201|\301B\243\322p\210\351\224\"\217\366T\211~`\341%3\271*\241~\213{}\341;\315\014\332_\213\321e\235\351";
#ifdef WIZARD
char version[] = "@(#)vers.c	4.22 (Berkeley) 2/9/82 wizard";	/* ^P asks for a password */
#else
char version[] = "@(#)vers.c	4.22 (Berkeley) 2/9/82";
#endif
