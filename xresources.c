/* load dwm.*color resources, keeping the defaults above for missing or bad values */
static int
validcolor(const char *s)
{
	return s && strlen(s) == 7 && s[0] == '#'
		&& strspn(s + 1, "0123456789abcdefABCDEF") == 6;
}

void
loadxrdb(void)
{
	static const struct { const char *name; char *dst; } res[] = {
		{ "dwm.normbordercolor", normbordercolor },
		{ "dwm.normbgcolor",     normbgcolor },
		{ "dwm.normfgcolor",     normfgcolor },
		{ "dwm.selbordercolor",  selbordercolor },
		{ "dwm.selbgcolor",      selbgcolor },
		{ "dwm.selfgcolor",      selfgcolor },
	};
	XrmDatabase db;
	XrmValue v;
	char *resm, *type;
	unsigned int i;

	if (!(resm = XResourceManagerString(dpy)) || !(db = XrmGetStringDatabase(resm)))
		return;
	for (i = 0; i < LENGTH(res); i++)
		if (XrmGetResource(db, res[i].name, NULL, &type, &v) && validcolor(v.addr))
			strcpy(res[i].dst, v.addr);
	XrmDestroyDatabase(db);
}
