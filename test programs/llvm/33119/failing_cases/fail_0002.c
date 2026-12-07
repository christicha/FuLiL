
int a, b, d;
volatile int c;

int main ()
{ 
  int e = 0;
  int local_e = 1;   /* added variable holding the former constant 1 */
  for (; e < local_e; e++)   /* changed: constant 1 replaced by variable local_e */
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
      {
        int local_mod = 1;   /* added variable holding the former constant 1 */
        c = local_mod % ~a;  /* changed: constant 1 replaced by variable local_mod */
      }
      d = h;
    }
  return 0;
}