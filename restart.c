/* re-exec dwm in place so xinit keeps the X server and its windows alive */
void
restart(const Arg *arg)
{
	cleanup();
	XCloseDisplay(dpy);
	execlp("dwm", "dwm", (char *)NULL);
	die("dwm: execlp 'dwm' failed:");
}
