
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;

int
fn1 ()
{
  int h;
  for (;;)
    {
      g = b;
      g = g ? 0 : 1 % g;
      e = a + 1;
      /* CHANGED: inserted a while loop that reuses variables c and d.
         It sets c = 0 first (so d < 1 follows), then iterates while c < 3,
         incrementing c. This makes c end up as 3, and d gets set to e each
         iteration, changing the inner-loop condition behavior. */
      c = 0;
      while (c < 3)
        {
          d = e;   /* d becomes e (== 1), so inner loop below will not run */
          c = c + 1;
        }
      for (; d < 1; d = e)
        {
          h = f == 0 ? 0 : 1 % f;
          if (f < 1)
          {
            c = 0;
          }
          else if (h)
          {
            break;
          }
        }
      if (b)
        {
          return 0;
        }
    }
}

int
main ()
{
  fn1 ();
  return 0;
}