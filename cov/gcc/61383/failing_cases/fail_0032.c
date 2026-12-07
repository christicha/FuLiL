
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
  int zero = 0;  /* CHANGED: added variable `zero` initialized to 0 */
  for (;;)
    {
      g = b;
      g = g ? zero : 1 % g;  /* CHANGED: replaced constant 0 with variable `zero` */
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