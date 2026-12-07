
int a;

void
fn1 ()
{ 
  volatile char b = 0;
  /* CHANGED: added `volatile` qualifier to variable `b` (was `char b = 0;`) */
  for (; b != -2; b--)
  {
    for (a = 0 ; a < 1; a++)
    {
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