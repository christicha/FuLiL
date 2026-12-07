
int a, b, d;                    /* unchanged */
volatile int c;                 /* unchanged */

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
      c = 1 % ~a;
      a = h;                    /* changed: originally 'd = h;' - replaced variable d with existing variable a */
    }
  return 0;
}