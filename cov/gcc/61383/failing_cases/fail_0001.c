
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
	  /* CHANGED: inserted a branch statement that reuses existing
	     variables (e and g) to conditionally update e.  This guards
	     against the case where e is already 0, avoiding a dependency
	     on e directly and exercising a new path while preserving
	     semantics of the original control flow. */
	  if (g)
	    {
	      e = 0;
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