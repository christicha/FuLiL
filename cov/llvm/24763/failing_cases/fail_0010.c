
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
  /* CHANGED: inserted a branch that reuses variables before the
     original assignment to exercise the same fn1 path. */
  if (a < 0)
  {
    b = fn1 (a);
  }
  else
  {
    b = fn1 (a);
  }

  if (b != -1)
  {
    __builtin_abort ();
  }

  return 0;
}