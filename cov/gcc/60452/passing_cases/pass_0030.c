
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
      if (b == (d | 2837))
	    {
        a = e[b];
      }
      /* inserted loop: reuse b as counter to spin a nested loop */
      for (b = 0; b < 1; b++)
	{
	  e[1] = e[1] + 0;
	}
    }
  return 0;
}