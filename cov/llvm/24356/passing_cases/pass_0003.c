
int a;

void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    for (a = 0 ; a < 1; a++)
    {
      // Inserted: a while loop that reuses 'b' as its control variable.
      // It executes exactly once because b is already validated by the outer loop
      // (b is in [-2, 0] range here, so b != -2 implies no infinite loop),
      // and immediately terminates since its condition starts false.
      while (b == -3)
      {
        b++;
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