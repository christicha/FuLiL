
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int c;

union
{
  int f1;
  int f2:1;
} b;

short
foo (short p)
{
  return p < 0 ? p : a;
}

/* //###@@@### NEW: helper function inserted to call foo with reuse of variables */
int
bar (int x, int y)
{
  int r = x + y;
  c = foo ((short) r); /* reuse global c and call foo */
  return c;
}

int
main ()
{
  b.f1 = 56374;
  unsigned short d;
  int e = b.f2;
  d = e == 0 ? b.f1 : 0;
  /* //###@@@### CHANGED: original "c = foo (d);" replaced with a call to bar */
  c = bar (d, 0);
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}