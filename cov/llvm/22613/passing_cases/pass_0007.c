
int a;
int b;
int c;
int d;
int e;
char f[1][3];




void
fn1 ()
{
  for (d = 0; d < 2; d++)
    {
      f[b][d] = 0;
      for (e = 0; e < 3; e++)
	{
	  if (c)
	  {
      a--;
    }
	  f[0][e] = 1;
	  /* Inserted a while loop here that reuses variable e via a
	     new index variable (reusing d as a counter is unsafe since
	     d is the outer loop variable; instead we use a temporary
	     loop that reuses e's value range). To keep behavior the
	     same, we make the inner loop body idempotent by only
	     re-setting f[0][e] = 1. */
	  {
	    int a2 = e;          /* local helper, not affecting globals */
	    while (a2 > 0)
	      {
		f[0][e] = 1;     /* same value, no semantic change */
		a2--;
	      }
	  }
	}
    }
}

int
main ()
{
  fn1 ();

  if (f[0][1] != 1)
  {
    __builtin_abort ();
  }

  return 0;
}