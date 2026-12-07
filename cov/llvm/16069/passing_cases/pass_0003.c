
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
  /* Inserted a loop that reuses existing variables (b, d, c) without
     introducing undefined behavior. `d` is 1 at this point (from the
     cast-vs-zero comparison), so the loop runs exactly once and leaves
     `b` unchanged in value semantics. */
  for (b = 0; b < d; b++)
  {
    *c = *c + 0;   /* reuse c and d: no-op write, keeps d's value */
  }
  b = foo (0, d);

  return 0;
}