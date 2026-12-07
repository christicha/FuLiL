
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

/* //###@@@### ADDED: helper function call inserted in main's body */
int
bar (int x)
{
  return x + 1;
}

int
main ()
{
  unsigned short d;
  int e;
  int unused; /* //###@@@### ADDED: variable reused for the function call */

  b.f1 = 56374;
  e = b.f2;
  d = e == 0 ? b.f1 : 0;
  c = foo (d);

  /* //###@@@### ADDED: inserted function call reusing existing variable `c` */
  c = bar (c);

  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}