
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
      /* Inserted a branch statement that reuses existing variables `d`,
         `c` and `e[0]`; it preserves all prior behavior since it does not
         alter variables used by subsequent code in a way that introduces
         undefined behavior. */
      if (d == 0)
        {
          c = c + e[0];
        }
      d = fn2 ();
      if (b == (d | 2837))
	    {
        a = e[b];
      }
    }
  return 0;
}