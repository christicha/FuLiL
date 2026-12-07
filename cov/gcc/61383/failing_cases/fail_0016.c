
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
      /* CHANGED: inserted a while loop that reuses variable g as a counter.
         This alters the control flow / side-effect ordering compared to the
         original program (semantic in-equivalent variant). */
      g = 0;
      while (g < 3)
	{
	  g = g + 1;
	}
      /* Original code continues unchanged below. */
      g = b;
      g = g ? 0 : 1 % g;
      e = a + 1;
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