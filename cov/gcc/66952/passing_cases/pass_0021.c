
/* Changed: replaced the constant 128 in the condition `(128 | c) < 0`
   with variable `a` (which holds the same value 128 at runtime),
   so the behavior is preserved while using a variable instead of a constant. */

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
  if ((a | c) < 0 ? 1 : 0)   /* changed: 128 -> a */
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