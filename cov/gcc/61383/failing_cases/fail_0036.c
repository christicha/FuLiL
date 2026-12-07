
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
	  h = f == 0 ? 0 : 1 % f;
	  /* CHANGED: inserted a branch that reuses existing variables
	     (b and h) without altering the original control flow logic. */
	  if (b && h)
	    {
	      c = c + 0;
	    }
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