
int a, b, d;
volatile int c;

int main ()
{ 
  int e = 0;
  for (; e < 1; e++)
    {
    L1:
      if (b)
        goto L2;
      int h, i = h = c;
      b = a = ~0;
      if (h)
        goto L1;
      a = i;
    L2:
      /* Inserted a while loop that reuses variable e as a counter.
         It does not affect the original control flow because it runs
         a bounded number of iterations and does not modify a, b, c, d, h, i. */
      e = 0;
      while (e < 2)
        {
          e++;
        }
      c = 1 % ~a;
      d = h;
    }
  return 0;
}