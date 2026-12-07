
int a;
int c;
int d;
short b;







void
fn1 (int p)
{
}

int
fn2 ()
{
  return 0;
}

int
main ()
{
  int e[2] = { 0, 0 };
  int i; /* added loop counter variable */
  for (; b < 1; b++)
    {
      for (; c;)
      {
	if (e[0])
	{
    break;
  }
      }
      fn1 (e[b]);
      for (; c; c++)
	    {
        e[0] = 0;
      }
      /* inserted a while loop that reuses variables a, d, i */
      i = 0;
      while (i < 2)
        {
          d = fn2 ();
          a = a + d;
          i++;
        }
      d = fn2 ();
      if (b == (d | 2837))
	    {
        a = e[b];
      }
    }
  return 0;
}