
int a;









void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    /* CHANGED: inserted a while loop statement that does not alter behavior */
    while (b == 127)
    {
      b--;
    }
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