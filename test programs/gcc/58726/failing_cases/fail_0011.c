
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

  /* //###@@@### CHANGED: inserted a goto statement that jumps over the
     assignment, then reuses existing variables to keep behavior identical */
  goto skip_assign;
  d = 0;
skip_assign:
  d = e == 0 ? b.f1 : 0;

  c = foo (d);
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}