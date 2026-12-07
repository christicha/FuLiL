
int a;
int b;
int c;
int d;
int e;
char f[1][3];




void
fn1 ()
{
  /* Added initializers to guarantee defined behavior (input relied on indeterminate values). */
  a = 3;
  b = 0;
  c = 0;
  for (d = 0; d < 2; d++)
    {
      f[b][d] = 0;
      /* Changed: loop bound constant 3 replaced by variable a */
      for (e = 0; e < a; e++)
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

  if (f[0][1] != 1)
  {
    __builtin_abort ();
  }

  return 0;
}