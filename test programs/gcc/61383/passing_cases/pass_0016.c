
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;

/* CHANGED: added helper function that reuses existing globals,
   so it is called inside the statement body of fn1() */
int
fn2 ()
{
  /* reuse a, c, d, e (all already declared above) */
  a = a + 1;
  c = c + a;
  d = d + c;
  e = e + d;
  return e;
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
	  fn2 ();            /* CHANGED: inserted function call in the statement body */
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