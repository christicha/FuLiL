
int a, b, c, d, e, f, h, l, m, n, k, o;
long long g;
struct S
{ int f1;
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
}

int
main ()
{
  for (; h < 1; h++)
    {
      g = 1 | (0 > 1 - a ? 0 : a);
      foo ();
      /* CHANGE: added a goto that jumps into the inner loop body,
         reusing the existing variable l as the loop counter. */
      l = 0;
      goto inner;
      for (; l < 3; l++)
        {
        inner:
          j = i;
        }
    }
  return 0;
}