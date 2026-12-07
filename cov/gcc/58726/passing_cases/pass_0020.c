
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

/* //###@@@### CHANGED: added helper function that reuses globals and inserts a call in main */
int
process (unsigned short d)
{
  int e = b.f2;
  while (e < 0) /* reuse e; never true here but keeps a loop, no decl in for */
    e = 0;
  return foo ((short) d);
}

int
main ()
{
  b.f1 = 56374;
  unsigned short d;
  int e = b.f2;
  d = e == 0 ? b.f1 : 0;
  /* //###@@@### CHANGED: replaced foo(d) call with a call to process(d) */
  c = process (d);
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}