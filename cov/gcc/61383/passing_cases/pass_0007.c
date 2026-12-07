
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
  /* CHANGED: removed local declaration `int h;` — replaced all uses of `h` with existing variable `c` */
  for (;;)
    {
      g = b;
      g = g ? 0 : 1 % g;
      e = a + 1;
      for (; d < 1; d = e)
	{
	  c = f == 0 ? 0 : 1 % f;   /* CHANGED: h -> c */
	  if (f < 1)
	  {
      c = 0;
    }
	  else if (c)               /* CHANGED: h -> c */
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