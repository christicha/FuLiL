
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
      /* CHANGED: added 'const' qualifier to h; split chained init to keep valid */
      int i = c;
      const int h = c;
      b = a = ~0;
      if (h)
        goto L1;
      a = i;
    L2:
      c = 1 % ~a;
      d = h;
    }
  return 0;
}