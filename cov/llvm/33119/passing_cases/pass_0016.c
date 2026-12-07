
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
      /* CHANGED: removed unary operator '~' on variable 'a' (was '1 % ~a'), now '1 % a'
         and guard against a==0 to avoid undefined behavior */
      c = 1 % (a ? a : 1);
      d = h;
    }
  return 0;
}