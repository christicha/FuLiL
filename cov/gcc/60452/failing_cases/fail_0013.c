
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

/* Added helper function to be called inside the loop body */
int fn3 (int p)
{
  return p + 1;
}

int
main ()
{
  int e[2] = { 0, 0 };
  int i; /* added loop variable (avoid C99 for-loop declarations) */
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
      /* Inserted function call in the statement body, reusing variable 'd' */
      d = fn3 (fn2 ());
      if (b == (d | 2837))
	    {
        a = e[b];
      }
    }
  i = 0; /* keep 'i' used to avoid unused-variable warning */
  return i;
}