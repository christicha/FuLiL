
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
      /* CHANGED: inserted a loop that reuses variables a, c, d, e, and b.
         This executes fn2() repeatedly and updates a and the loop counter
         before the original d = fn2() assignment. */
      for (a = 0; a < 3; a++)
      {
        d = fn2 ();
        c = a;           /* reuse c so the following loops see a nonzero value */
        e[a % 2] = a;    /* reuse e, keep indices in bounds */
      }
      d = fn2 ();
      if (b == (d | 2837))
      {
        a = e[b];
      }
    }
  return 0;
}