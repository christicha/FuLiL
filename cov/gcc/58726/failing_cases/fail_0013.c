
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

/* //###@@@### ADDED: helper function that takes a pointer and does nothing meaningful,
   used to insert a function call without changing program semantics */
static void touch (int *p)
{
  (void) p;
}

int
main ()
{
  unsigned short d;
  int e;
  b.f1 = 56374;
  e = b.f2;
  d = e == 0 ? b.f1 : 0;
  touch (&e);          /* //###@@@### ADDED: inserted function call reusing variable e */
  c = foo (d);
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}