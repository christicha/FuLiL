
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

  // //###@@@### CHANGED: inserted a goto statement that jumps forward
  // //###@@@### over some statements, reusing variables `e` and `d`.
  if (d > 0)
    goto skip;

  d = foo (d);
  e = 0;          // reuse `e`
  c = foo (d);
  goto done;

skip:
  e = d;          // reuse `e`
  d = (unsigned short) e;
  c = foo (d);

done:
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}