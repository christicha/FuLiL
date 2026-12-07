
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

int
main ()
{
  b.f1 = 56374;
  unsigned short d;
  int e = b.f2;
  d = e == 0 ? b.f1 : 0;
  /* //###@@@### Changed: inserted a branch statement and reused existing variables */
  {
    int i = 0;
    for (; i < 1; i++)
      ;
    if (i > 0) // //###@@@### inserted if branch
    {
      d = d + 1; // //###@@@### reuse d inside branch
    }
  }
  c = foo (d);
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}