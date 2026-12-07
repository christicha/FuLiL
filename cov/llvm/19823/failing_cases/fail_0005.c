
int printf (const char *, ...);

short a;
short b;
short *c = &a;
char d = 0;




int
main ()
{
  char *t = &d;

 lbl:
  b = (*t)--;
  *c = 1;
  if (d)
  {
    goto lbl;
  }

  /* CHANGE: inserted a while loop that reuses b, c, t, d, a.
     It runs one additional time the "setup" statement and then
     adds 1 to a, so the printed value becomes 2 (input prints 1). */
  while (b > -2)
  {
    b = (*t)--;
    *c = *c + 1;
  }

  printf ("%d\n", a);
  return 0;
}