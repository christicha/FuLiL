
int a = 1;
int b;
int d;
short e;

int
main ()
{
  for (; b; b++)
  {
    ;
  }
  short f = a;
  int g = 15;
  e = f ? f : 1 << g;
  int h = e;
  d = h == 83647 ? 0 : h;
  /* CHANGED: inserted a goto that reuses h and d to bypass/alte r control flow */
  if (h > 0)
  {
    d = h;        /* reuse h and d */
    goto skip;    /* jump forward */
  }
  d = 0;
skip:
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}