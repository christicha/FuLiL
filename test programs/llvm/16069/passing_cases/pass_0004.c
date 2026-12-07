
int *a;
int b;
int *c;
int d;



int foo (short p, int q)
{
  return q == 0 || (p != 0 && q == 1) ? p : 1 % q;
}


int main ()
{
  c = &d;
  *c = ((int)&a) == 0;
  b = foo (1, d);  /* changed: first argument constant (0) replaced with variable value 1 */

  return 0;
}