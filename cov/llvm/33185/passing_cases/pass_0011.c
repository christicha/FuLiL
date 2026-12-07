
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
      /* CHANGED: Inserted a while loop that modifies the divisor calculation.
         This changes the semantics by computing b multiple times per iteration
         and accumulating into d, altering the final result of b. */
      int k = 0;
      while (k < 2)
        {
          d = d + k;
          b = c ? d / c : 0;
          k++;
        }
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}