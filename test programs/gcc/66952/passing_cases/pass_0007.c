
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
  int i = 0;
  b = 0;
  /* CHANGED: inserted a while loop that reuses b and c.
     Original code did a single assignment: b = fn1(c, 1);
     Now we recompute b a bounded number of times, which is
     semantically in-equivalent (multiple side effects on b). */
  while (i < 3)
  {
    b = fn1 (c, 1);
    i = i + 1;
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