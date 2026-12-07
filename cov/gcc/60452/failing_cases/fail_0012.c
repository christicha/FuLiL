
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
      /* Changed: inserted a call to fn1 (reusing variable e and the existing
         function fn1) inside the statement body of this if block. */
      if (b == (d | 2837))
	    {
        fn1 (e[b]);
        a = e[b];
      }
    }
  return 0;
}