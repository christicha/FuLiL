
int a;

void
fn2 ()   /* inserted: new helper function to be called from fn1 */
{
  a = 0;  /* reuses global `a`; sets it back to 0 so main's check still depends on loop behavior */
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
    }
    fn2 ();  /* inserted: function call in the statement body (end of outer loop body) */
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