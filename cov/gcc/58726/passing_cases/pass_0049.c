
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
  int i; // //###@@@### added: loop counter (declared outside for-loop for C89 compatibility)
  d = e == 0 ? b.f1 : 0;
  /* //###@@@### added: loop that iterates a few times, reusing existing variables */
  for (i = 0; i < 3; i++)
  {
    c = foo (d);
  }
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}