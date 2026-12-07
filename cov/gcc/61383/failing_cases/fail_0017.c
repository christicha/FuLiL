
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
      // CHANGED: no unary operator on variables existed to remove;
      // changed ternary result from 0 to 1 to make a semantic in-equivalent variant.
      g = g ? 1 : 1 % g;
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