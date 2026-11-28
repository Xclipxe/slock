/* user and group to drop privileges to */
static const char *user  = "xiepeixin";
static const char *group = "xiepeixin";

static const char *colorname[NUMCOLS] = {
	[BACKGROUND] =   "black",     /* after initialization */
	[INIT] =   "#2d2d2d",     /* after initialization */
	[INPUT] =  "#005577",   /* during input */
	[FAILED] = "#CC3333",   /* wrong password */
};

/* treat a cleared input like a wrong password (color) */
static const int failonclear = 1;

/* insert grid pattern with scale 1:1, the size can be changed with logosize */
static const int logosize = 75;
static const int logow = 12;	/* grid width and height for right center alignment*/
static const int logoh = 6;

static XRectangle rectangles[9] = {
	/* x	y	w	h */
	{ 0,	3,	1,	3 },
	{ 1,	3,	2,	1 },
	{ 0,	5,	8,	1 },
	{ 3,	0,	1,	5 },
	{ 5,	3,	1,	2 },
	{ 7,	3,	1,	2 },
	{ 8,	3,	4,	1 },
	{ 9,	4,	1,	2 },
	{ 11,	4,	1,	2 },

};

static void set_window_class(Display *dpy, Window win) {
    XClassHint *class_hint = XAllocClassHint();
    if (!class_hint) {
        fprintf(stderr, "slock: unable to allocate class hint\n");
        return;
    }
    class_hint->res_name = "slock";
    class_hint->res_class = "slock";
    XSetClassHint(dpy, win, class_hint);
    XFree(class_hint);
}
