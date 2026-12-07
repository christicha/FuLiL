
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
  /* inserted a loop that reuses existing variables, without changing semantics */
  for (int i = 0; i < 1; i++) {
    b = foo (0, d);
  }

  return 0;
}