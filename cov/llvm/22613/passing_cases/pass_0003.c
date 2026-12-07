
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
	}
    }
}

int
main ()
{
  int i; /* new loop variable */


  /* Added a loop that repeatedly calls fn1 and verifies the result */
  for (i = 0; i < 3; i++)
    {
      fn1 ();

      if (f[0][1] != 1)
      {
        __builtin_abort ();
      }
    }


  return 0;
}