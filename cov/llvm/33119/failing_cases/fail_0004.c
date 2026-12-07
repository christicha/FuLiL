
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
      /* Changed: added 'volatile' qualifier to h (was 'int h') */
      int h, i = h = c;
      volatile int k = h;
      b = a = ~0;
      if (k)
        goto L1;
      a = i;
      /* Added: use h so it remains live after the label */
      (void)h;
      h = k;
    L2:
      c = 1 % ~a;
      d = h;
    }
  return 0;
}