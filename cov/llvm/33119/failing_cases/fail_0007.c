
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
      int h = 0, i = h = c;
      b = a = ~0;
      if (h)
        goto L1;
      a = i;
      /* Inserted a while loop statement in the statement body */
      {
        int k = 0;
        while (k < 1)
          {
            k++;
          }
      }
    L2:
      c = 1 % ~a;
      d = h;
    }
  return 0;
}