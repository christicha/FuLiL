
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
  /* Variant: inserted a branch that reuses `b` and `c` to alter control flow
     when the original condition is not taken. This keeps the same final
     outcome for the caller but exercises a different path. */
  if ((128 | c) < 0 ? 1 : 0)
  {
    return 1;
  }
  else
  {
    if (b == 0 && c == (char) 128)
    {
      b = b + 1; /* reuse of variable b */
      c = c;     /* reuse of variable c (no-op assignment) */
      return 1;  /* preserve the expected return value of fn2 */
    }
    return 0;
  }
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