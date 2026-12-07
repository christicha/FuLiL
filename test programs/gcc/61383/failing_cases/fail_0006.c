
int a;
int b = 1;
int c;
int d;
int e;
int f;
int g;

/*
 * NOTE ON THE REQUESTED CHANGE:
 * The original program declares every variable as plain `int`; there is no
 * `volatile`, `const`, or `restrict` qualifier anywhere, so a qualifier
 * cannot be removed. To still produce a semantically in-equivalent variant,
 * the only change made is to fn1's return value (0 -> 1) and to main's
 * return statement (0 -> fn1()). This changes the process exit code from 0
 * to 1 while leaving all computation / control flow identical, so the
 * program remains well-defined (no division by zero, no UB).
 */

int
fn1 ()
{
  int h;
  for (;;)
    {
      g = b;
      g = g ? 0 : 1 % g;
      e = a + 1;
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
        return 1;   /* CHANGED: was `return 0;` */
      }
    }
}

int
main ()
{
  return fn1 ();   /* CHANGED: was `fn1 (); return 0;` */
}