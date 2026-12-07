
int a = 128;
int b;

int
fn1 (char p1, int p2)
{
  return p1 < 0 || p1 > 1 >> p2 ? 0 : p1 << 1;
}

int
fn2 ()
{
  char c = a;
  int i;                 /* added: loop counter */
  b = fn1 (c, 1);
  /* added: loop that reuses variables a and b without changing the result */
  for (i = 0; i < 3; i++)
  {
    b = b + (a & 0);     /* a & 0 == 0, so b unchanged; keeps loop non-trivial */
  }
  if ((128 | c) < 0 ? 1 : 0)
  {
    return 1;
  }
  return 0;
}

int
main ()
{
  if (fn2 () != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}