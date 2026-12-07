
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[6];
int b;
int c = 1;
int d;
short e;




void
fn1 (int p)
{
  b = a[p];
}

int
main ()
{
  int i; // //###@@@### added loop counter variable
  a[0] = 1;
  if (c)
  {
    e--;
  }
  d = e;
  long long f = e;
  /* //###@@@### inserted loop: iterate i a few times; condition uses existing vars */
  for (i = 0; i < 1; i++)
  {
    f = e; // //###@@@### reuse f and e inside loop
  }
  fn1 ((f >> 56) & 1);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}