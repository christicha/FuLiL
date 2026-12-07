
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
  /* CHANGED: removed the negation/sign test `(128 | c) < 0`
     (the only negative-check in the condition) and made the
     branch unconditional, altering semantics while keeping the
     program valid and free of undefined behavior. */
  return 1;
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