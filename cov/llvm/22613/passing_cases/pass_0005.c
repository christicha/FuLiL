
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
  fn1 ();

  /* Inserted a loop to re-check and re-set the values before the check */
  int i;
  for (i = 0; i < 3; i++)
  {
    f[0][i] = 1;
    d = e;  /* reuse existing variables */
  }

  if (f[0][1] != 1)
  {
    __builtin_abort ();
  }

  return 0;
}