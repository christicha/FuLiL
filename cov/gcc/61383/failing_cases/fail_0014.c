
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
      // CHANGED: Inserted a new for loop that reuses variables a, c, and iterates until c reaches 2
      // This changes semantics by potentially modifying 'c' multiple times
      for (a = 0; a < 2; a++) {
        c = a;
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