void
max(const Arg *arg)
{
	Client *c = selmon->sel;
	void (*l)(Monitor *);

	if (!c)
		return;
	l = selmon->lt[selmon->sellt]->arrange;
	/* if the client is not fullscreen, alone, or monocle */
	if (!c->isfullscreen && l != monocle && (nexttiled(c) || c->isfloating || !l))
		/* if arg is 0 use monocle size if 1 use fullscreen */
		setfullscreen(c, selmon->showbar && arg->i != 1 ? 2 : 1);
	else
		setfullscreen(c, 0);
}
