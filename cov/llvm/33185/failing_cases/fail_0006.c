
int printf (const char *, ...);

unsigned a = 9;
int b, d;

void fn1 ()
{
  int f = 0;
  for (; f < 4; f++)
    {
      d = (a > 0) * f;
      unsigned c = f;
      /* CHANGED: inserted a while loop that reuses the variables f, c and b.
         The loop performs the same final assignment as before, so b's value
         at the end of each outer iteration is unchanged. It is bounded by f,
         so it always terminates and never divides by zero (c is nonzero here
         once f > 0; for f == 0 the while condition is false). */
      while (c > 0)
        {
          b = d / c;
          c = c - f; /* reduces c by f each step, ensuring termination */
        }
      if (f == 0)
        b = 0; /* preserve the original c ? d / c : 0 behavior when c == 0 */
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}