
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
  // >>> VARIANT: inserted a goto-based short-circuit. Since (128 | c) < 0 is
  // >>> never true for any char c on our target (char is signed, max 127),
  // >>> the original `return 0` path is taken; we jump there via goto.
  if (!((128 | c) < 0))
  {
    goto not_negative;
  }
  return 1;
not_negative: // >>> VARIANT: label for goto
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