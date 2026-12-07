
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

/* added helper function to be called from the inner loop body */
void
bar ()
{
  i.f1 = j.f1 + l;
  i.f2 = j.f2 + m;
  i.f3 = j.f3 + n;
  i.f4 = j.f4 + o;
}

int
main ()
{
  for (; h < 1; h++)
    {
      g = 1 | (0 > 1 - a ? 0 : a);
      foo ();
      for (l = 0; l < 3; l++)
    {
      j = i;
      bar ();          /* inserted function call in the statement body */
      j.f1 += i.f1;    /* reuse variables m, n, o via bar and here k */
      j.f2 += k & 1;
      j.f3 += m + n;
      j.f4 += o + l;
    }
    }
  return 0;
}