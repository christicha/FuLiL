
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

/* new helper function to be called in the loop body */
void
fn3 (int *arr, int idx)
{
  arr[idx] = fn2 ();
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
      /* inserted a function call in the loop body (changed) */
      fn3 (e, 0);
      if (b == (d | 2837))
	    {
        a = e[b];
      }
    }
  return 0;
}