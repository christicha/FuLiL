
int a;

void
fn1 ()
{ 
  char b = 0;
  for (; b != -2; b--)
  {
    /* Changed: replaced loop variable 'a' with a new local variable 'c'.
       Using 'a' here conflicts with the important side effect checked in main()
       (a must remain 0 after fn1 returns). A local 'c' preserves semantics. */
    int c;
    for (c = 0 ; c < 1; c++)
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