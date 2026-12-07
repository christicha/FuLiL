
int *a;
int b;
int *c;
volatile int d;            /* CHANGED: 'd' qualified with volatile */

int foo (short p, int q)
{
  return q == 0 || (p != 0 && q == 1) ? p : 1 % q;
}

int main ()
{
  c = (int *)&d;           /* CHANGED: cast away volatile for pointer store (still defined behavior, no UB) */
  *c = ((int)&a) == 0;
  b = foo (0, d);
  return 0;
}