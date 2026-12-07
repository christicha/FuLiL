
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
      /* Changed constant 2837 to variable a (halt-and-catch-fire style replacement is invalid; instead use variable 'a' which is a global int, keeping semantics in-equivalent since a can change) */
      if (b == (d | a))
	    {
        a = e[b];
      }
    }
  return 0;
}