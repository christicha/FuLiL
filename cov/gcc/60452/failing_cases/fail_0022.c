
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
  int i; /* added loop variable to avoid C99 for-loop declaration */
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
      d = fn2 ();
      /* replaced constant 2837 with variable i (set to 2837) */
      i = 2837;
      if (b == (d | i))
	    {
        a = e[b];
      }
    }
  return 0;
}