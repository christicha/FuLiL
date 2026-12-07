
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
  int p;   /* added variable used by the inserted loop */
  for (; h < 1; h++)
    {
      g = 1 | (0 > 1 - a ? 0 : a);
      foo ();
      /* inserted loop reusing existing variable l and new variable p */
      for (p = 0; p < 2; p++)
        {
          m = m + p;   /* modified behavior inside inserted loop */
        }
      for (l = 0; l < 3; l++)
    j = i;
    }
  return 0;
}