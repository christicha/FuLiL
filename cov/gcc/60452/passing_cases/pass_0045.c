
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
    goto skip_loop;  /* CHANGE: added goto to jump out of inner loop */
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
    skip_loop:;  /* CHANGE: label target for the goto statement */
    }
  return 0;
}