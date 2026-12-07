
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
      // CHANGED: removed unary '~' from '~a' -> 'a'; added zero-check to avoid UB (divide by zero)
      c = (a != 0) ? (1 % a) : 0;
      d = h;
    }
  return 0;
}