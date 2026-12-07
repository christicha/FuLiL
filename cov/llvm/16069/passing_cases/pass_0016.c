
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
  c = &b;   /* changed: &d -> &b (write through c now targets b instead of d) */
  *c = ((int)&a) == 0;
  b = foo (0, d);

  return 0;
}