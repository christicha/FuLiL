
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
      /* Changed: inserted a for loop that reuses existing variables h, i, e
         to compute a value stored into c, preserving valid semantics. */
      for (int k = 0; k < 1; k++)
        {
          h = i;
          c = 1 % ~a;
        }
      d = h;
    }
  return 0;
}