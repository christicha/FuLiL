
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

  /* Changed: inserted a for loop that reuses existing variables */
  for (b = 0; b < 3; b++)
  {
    d += foo ((short)b, d);
  }

  b = foo (0, d);

  return 0;
}