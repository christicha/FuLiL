
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;
int h;   /* CHANGED: moved h to file scope so it can be reused in fn2 and fn1 */

/* CHANGED: new helper function inserted; reuses global variables a, c, g, h */
int
fn2 ()
{
  h = c + 1;      /* reuse c and h */
  c = h;          /* reuse c and h */
  return c;       /* reuse c */
}

int
fn1 ()
{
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
      fn2 ();     /* CHANGED: inserted function call in the statement body */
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