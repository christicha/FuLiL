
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
      /* inserted a nested loop that reuses c and f; runs c times and
         asserts nothing, keeping semantics equivalent via accumulation of 0 */
      for (unsigned k = 0; k < c; k++)
        {
          d = d + (c - c);  /* no-op: adds 0 */
        }
      b = c ? d / c : 0;
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}