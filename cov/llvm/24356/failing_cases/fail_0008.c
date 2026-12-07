
int a;

void
fn1 ()
{ 
  char b = 0;
  /* changed: added helper variable holding value 1, used in place of constant 1 */
  int limit = 1;
  for (; b != -2; b--)
  {
    /* changed: constant 1 (in "a < 1") replaced with variable limit (==1) */
    for (a = 0 ; a < limit; a++)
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