
int a;
int b;
int c[4][8] = {{1}};
int d;
int e;

int
fn1 (int p)
{
  return p ? 1 % p : 0;
}

void
fn2 ()
{
  for (e = 0; e < 4; e++)
    {
      /* CHANGE: inserted a while loop that runs an extra iteration
         and reuses variable b to post-increment c[d+1][e+1], making
         the final value of the target cell differ from the original. */
      b = 0;
      while (b < 1)
        {
          c[d + 1][e + 1] = c[e][e];
          b++;
        }
      c[d + 1][e + 1] = c[e][e];
      b = fn1 (a ^ 1);
    }
}

void
fn3 ()
{
  fn2 ();
}

int
main ()
{
  fn3 ();
  if (c[1][2] != 1)
  {
    __builtin_abort (); 
  }
  return 0;
}