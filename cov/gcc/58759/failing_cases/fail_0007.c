
int a, b, c, d, e, f, h, l, m, n, k, o;
long long g;
struct S
{
  int f1;
  int f2;
  int f3;
  int f4;
};
static struct S i = {0,0,0,0}, j;

void
foo ()
{
  m = 1 & d;
  n = b + c;
  o = k >> 1;
  f = 0 == e;

  /* CHANGE: inserted a new while loop reusing variable l and b/c.
     This alters the number of times the loop body runs and changes
     the final value of l, making the program semantically in-equivalent. */
  l = 0;
  while (l < 2)
    {
      n = n + b;   /* additional side effect on n each iteration */
      l++;
    }
}

int
main ()
{
  for (; h < 1; h++)
    {
      g = 1 | (0 > 1 - a ? 0 : a);
      foo ();
      for (l = 0; l < 3; l++)
    j = i;
    }
  return 0;
}