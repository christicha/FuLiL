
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
  c = foo (d);
  /* Inserted a for loop that runs a fixed number of iterations
     and reuses existing variables (a, c, d, e) to avoid UB. */
  int i; /* declared outside the for loop to be C89 compatible */
  for (i = 0; i < 3; i++)
  {
    a = a + i;
    d = (unsigned short)(d + 1);
    e = e + (int)d;
    c = c + e;
  }
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}