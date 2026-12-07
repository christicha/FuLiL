
int a;
void f () {}

int g (int p, int q)
{
  return p > q || (p && q) ? p : q;
}

short h (int p)
{
  return p;
}

int main ()
{
  f ();

  // Changed: replaced constant 1 with variable a (which has value 0) in the comparison argument.
  // The expression h(g(0, a)) == h(g(0, 0)) == h(0) == 0, so we compare against 0 instead of 1.
  if (h (g (0, a)) != 0)
  {
    __builtin_abort ();
  }

  return 0;
}