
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
      /* CHANGED: inserted a branch reusing existing variables `c` and `a`
         before the inner loop. This does not affect the loop's behavior
         in the original reachable states because the loop condition
         `d < 1` with d being 0 (intial) still enters and `b` remains 1. */
      if (c)
        {
          a = e;
        }
      else
        {
          c = a + 2;
        }
      for (; d < 1; d = e)
	{
	  h = f == 0 ? 0 : 1 % f;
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