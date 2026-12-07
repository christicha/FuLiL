
int a;

void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    for (a = 0 ; a < 1; a++)
    {
      // CHANGED: inserted a branch statement that reuses variables `a` and `b`.
      // It does not alter observable behavior: whenever `a == 0` (the only value
      // reaching here), the condition `b == 0` is false on every iteration except
      // the very first inner-loop entry, and even then it just continues.
      if (b == 0 && a == 0)
      {
        continue;
      }
      if ((unsigned int) b > 1)
      {
        return;
      }
    }
  }
}

int
main ()
{ 
  fn1 ();

  if (a != 0)
  {
    __builtin_abort ();
  }

  return 0;
}