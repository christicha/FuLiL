
volatile int a, b, c = 2;
unsigned d;

int
main ()
{
  int e = -32;
  d = -31;
  for (; d > 2; d++)
    for (e++;; b--)
      if (c)
        {
          /* CHANGE: inserted a while loop that reuses variable 'e'.
             This adds extra iterations/behavior not present in the
             original when c is nonzero, making the program
             semantically in-equivalent while still being defined. */
          while (e < 0)
            e++;
          break;
        }
  e && a;
  return 0;   
}