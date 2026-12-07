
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
  int i; /* added */
  for (; b < 1; b++)
    {
      for (; c;)
      {
	if (e[0])
	{
    goto after_inner; /* changed: replaced break with goto */
  }
      }
after_inner: /* added label */
      fn1 (e[b]);
      for (; c; c++)
	    {
        e[0] = 0;
      }
      d = fn2 ();
      if (b == (d | 2837))
	    {
        a = e[b];
      }
    }
  return 0;
}