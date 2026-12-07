
char a = -1;
int b;

short
fn1 (int p1)
{
  return p1 >> 1;
}

int
main ()
{
  b = fn1 (a);

  /* Changed: inserted a branch that reuses `a` and `b` before the check.
     If `a` is nonzero, add 0 to `b` (no observable change), exercising a
     new control-flow path while keeping defined behavior. */
  if (a != 0)
  {
    b = b + 0;
  }

  if (b != -1)
  {
    __builtin_abort ();
  }

  return 0;
}