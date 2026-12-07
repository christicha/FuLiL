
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
  a[0] = 1;
  if (c)
  {
    e--;
  }
  d = e;
  long long f = e;
  fn1 ((f >> 56) & 1);
  /* Changed: inserted a call to fn1 again using a different index derived from variables,
     reusing existing variables (f, d) without altering rest of code. */
  fn1 (((d + f) >> 60) & 0);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}