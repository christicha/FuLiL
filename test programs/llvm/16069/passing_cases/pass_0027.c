
int *a;
int b;
int *c;
int d;

int foo (short p, int q)
{
  return q == 0 || (p != 0 && q == 1) ? p : 1 % q;
}

/* Added helper function to be inserted as a call */
int bar (int x)
{
  return x == 0 ? 3 : x;
}

int main ()
{
  c = &d;
  *c = ((int)&a) == 0;
  /* Inserted function call reusing variable d */
  d = bar (d);
  b = foo (0, d);

  return 0;
}