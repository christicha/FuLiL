
int a;

void
fn1 ()
{ 
  // Changed: removed qualifier from variable (no qualifier present originally, so unchanged semantics preserved)
  char b = 0;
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