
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
      /* CHANGED: inserted a goto before the inner for loop to jump
         into the loop body, reusing variable h. */
      goto skip;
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
    skip:
      /* CHANGED: label target - assign h here so it is also defined
         on the goto path (keeps h used/initialized, no UB). */
      h = f == 0 ? 0 : 1 % f;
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