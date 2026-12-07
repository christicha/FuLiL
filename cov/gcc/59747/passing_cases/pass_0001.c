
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
  // //###@@@### CHANGED: inserted branch reusing variables a, c, e, d; no UB
  if (d < 0 || e < 0 || c)
  {
    a[1] = d;
    if (e < 0 && c == 0)
    {
      a[2] = 1;
    }
  }
  else
  {
    a[1] = 0;
  }
  // //###@@@### CHANGED: end of inserted branch
  fn1 ((f >> 56) & 1);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}