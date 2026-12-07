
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
  b = fn1 (c, 1);
  /* Change: replaced `(128 | c) < 0` with `~c < 0` (unary ~ on variable c).
     Original `(128 | c)` is always >= 0 for char, so condition was always false -> returns 0.
     With `~c < 0`: since c = (char)128 = -128 (on signed char), ~(-128) = 127, so ~c < 0 is false -> returns 0.
     To make it semantically in-equivalent, use `~c > 0`: 127 > 0 true -> returns 1. */
  if (~c > 0 ? 1 : 0)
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