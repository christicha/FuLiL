
int a;

/* New helper function inserted to add a function call in the statement body */
void
helper ()
{
  a = 0;
}

void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    for (a = 0 ; a < 1; a++)
    {
      if ((unsigned int) b > 1)
      {
        return;
      }
      /* Changed: inserted a function call in the statement body,
         reusing variable a (helper resets a to 0) */
      helper ();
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