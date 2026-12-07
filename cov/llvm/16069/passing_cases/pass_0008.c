
int *a;
int b;
int *c;
int d;

int foo (short p, int q)
{
  /* CHANGED: inserted a branch that reuses the variables p and q
     to alter the returned value in some cases */
  if (q == 1 && p != 0) {
    return p + q;   /* variant behavior: returns 2 instead of p (1) */
  }
  return q == 0 || (p != 0 && q == 1) ? p : 1 % q;
}


int main ()
{
  c = &d;
  *c = ((int)&a) == 0;
  b = foo (0, d);

  return 0;
}