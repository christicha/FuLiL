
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
  /* Changed: modifier of 'b' from short to signed short (explicit signed modifier added) */
  signed short b_local = b;
  for (; b_local < 1; b_local++)
    {
      for (; c;)
      {
	if (e[0])
	{
    break;
  }
      }
      fn1 (e[b_local]);
      for (; c; c++)
	    {
        e[0] = 0;
      }
      d = fn2 ();
      if (b_local == (d | 2837))
	    {
        a = e[b_local];
      }
    }
  b = b_local;
  return 0;
}