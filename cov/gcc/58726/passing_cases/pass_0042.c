
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int c;

union
{
  int f1;
  int f2; // //###@@@### CHANGED: removed bit-field width ":1" (unary-like specifier on variable f2)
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
  c = foo (d);
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}