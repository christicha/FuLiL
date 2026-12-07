
int a, b, d;
volatile int c;

/* Added a helper function to perform the modulo operation,
   avoiding division/modulo by zero and reusing variables. */
static int compute_mod (int x, int y)
{
  if (y == 0)
    return 0;
  return x % y;
}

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
      /* Changed: inserted function call in the statement body */
      c = compute_mod (1, ~a);
      d = h;
    }
  return 0;
}