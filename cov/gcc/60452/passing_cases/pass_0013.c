
int a;
int c;
int d;
short b;
volatile int e[2];  /* changed: added 'volatile' qualifier to e array */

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
  /* changed: e is now a global volatile array instead of a local array */
  e[0] = 0;
  e[1] = 0;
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
      if (b == (d | 2837))
        {
          a = e[b];
        }
    }
  return 0;
}