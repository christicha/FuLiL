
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
  /* Changed: replaced constant 56 with variable c (value 1) */
  fn1 ((f >> c) & 1);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}