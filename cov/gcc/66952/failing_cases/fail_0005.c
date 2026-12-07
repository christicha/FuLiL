
int a = 128;
int b;

int
fn1 (char p1, int p2)
{
  return p1 < 0 || p1 > 1 >> p2 ? 0 : p1 << 1;
}

/* Added: a new helper function to be called from fn2's statement body */
int
fn3 ()
{
  return b;
}

int
fn2 ()
{
  char c = a;
  b = fn1 (c, 1);
  /* Added: insert a function call in the statement body, reusing b */
  b = fn3 ();  /* b currently holds fn1's return value (0); calling fn3 returns b, no UB */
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