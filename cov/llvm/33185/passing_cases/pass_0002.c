
int printf (const char *, ...);

unsigned a = 9;
int b, d;

void fn1 ()
{
  int f = 0;
  for (; f < 4; f++)
    {
      /* inserted: a bounded inner loop that reuses existing variables
         f (loop counter), c, d and b without changing the final result */
      for (unsigned c = f; c < f + 1; c++)
        {
          d = (a > 0) * f;
          b = c ? d / c : 0;
        }
    }
}

int main ()
{
  fn1 ();
  printf ("%d\n", b);
  return 0; 
}