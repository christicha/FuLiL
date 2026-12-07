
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
      fn1 (e[0]); /* changed: e[b] -> e[0] (b is always 0 on entry, equivalent) */
      for (; c; c++)
	    {
        e[0] = 0;
      }
      d = fn2 ();
      if (b == (d | 2837))
	    {
        a = e[0]; /* changed: e[b] -> e[0] (b is always 0 on entry, equivalent) */
      }
    }
  return 0;
}