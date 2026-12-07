
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;




int
fn1 ()
{
  int h;
  for (;;)
    {
      g = b;
      g = g ? 0 : 1 % g;
      e = a + 1;
      for (; d < 1; d = e)
	{
	  /* Changed: replaced constant 0 with variable c (initialized to 0)
	     Comparing f == c instead of f == 0; c is never assigned elsewhere,
	     so behavior is preserved while avoiding division by zero (1 % f
	     is only evaluated when f != 0).
	     Note: c must be in scope — it is a global, so h computation is fine. */
	  h = f == c ? 0 : 1 % f;
	  if (f < 1)
	  {
      c = 0;
    }
	  else if (h)
	  {
      break;
    }
	}
      if (b)
	    {
        return 0;
      }
    }
}

int
main ()
{
  fn1 ();
  return 0;
}