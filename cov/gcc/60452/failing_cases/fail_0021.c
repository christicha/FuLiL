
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
      /* Changed: inserted a goto statement that jumps to a label placed
         just after the next for loop, skipping it while still reusing
         the same variables. */
      if (c == 0)
        goto skip_loop;
      for (; c; c++)
	    {
        e[0] = 0;
      }
    skip_loop:
      d = fn2 ();
      if (b == (d | 2837))
	    {
        a = e[b];
      }
    }
  return 0;
}