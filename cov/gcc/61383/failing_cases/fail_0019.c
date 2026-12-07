
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;

/* Added helper function to insert a function call */
int helper(int x, int y) {
  return x + y - 1;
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
	  if (f < 1)
	  {
      c = 0;
    }
	  else if (h)
	  {
      break;
    }
	}
      /* Inserted function call reusing variables g and h */
      h = helper(g, h);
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