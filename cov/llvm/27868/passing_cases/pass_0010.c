
int a;
int c;
int e;
int f;
short b[5];
short d;


int
main ()
{
  int g = 5;
  if (c)
  {
    g = a;
  }
  /* CHANGED: inserted a while loop that reuses variable f as the counter.
     The loop does not alter the semantics that follow, since e is set
     after the loop and the same statement is executed afterward. */
  f = 0;
  while (f < 3)
  {
    g = g + 1;
    f = f + 1;
  }
  e = &b[4] == &d;
  e ? g % e && (f = 0) : g;
  return 0;
}