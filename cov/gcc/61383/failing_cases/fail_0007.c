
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
        /* CHANGED: inserted a loop that reuses existing variables h, c, g
           before returning.  The loop is bounded and has no UB. */
        for (h = 0; h < 1; h++)
          {
            c = h;
            g = c;
          }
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