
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

/* New helper function inserted for the variant */
void
fn3 (int p)
{
  a = p;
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
      /* Changed: inserted a function call in the statement body of this loop,
         reusing existing variables (e, b, a) */
      for (; c; c++)
	    {
        fn3 (e[b]); /* added call: writes a from e[b] */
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