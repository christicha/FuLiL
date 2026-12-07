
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
  int i; /* added: loop variable declared outside for loop for C89 compatibility */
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
      if (b == (d | i)) /* changed: replaced constant 2837 with variable i */
	    {
        a = e[b];
      }
    }
  return 0;
}