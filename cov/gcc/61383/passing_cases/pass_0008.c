
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;

/* CHANGED: added helper function that is called from within fn1's loop body.
   It reuses the global variable c and reads global a, affecting semantics. */
void
noop ()
{
  c = a + 2;   /* CHANGED: side effect via reused global variable c */
}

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
	  noop ();   /* CHANGED: inserted function call in the statement body */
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