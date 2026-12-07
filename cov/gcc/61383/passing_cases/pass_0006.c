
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
      g = g ? 0 : g;          /* CHANGED: removed the "1 % g" operator-on-variable expression;
                                 now uses "g" directly, avoiding modulo-by-zero risk */
      e = a + 1;
      for (; d < 1; d = e)
	{
	  h = f == 0 ? 0 : f;   /* CHANGED: removed the "1 % f" operator-on-variable expression;
                                 now uses "f" directly, avoiding modulo-by-zero risk */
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