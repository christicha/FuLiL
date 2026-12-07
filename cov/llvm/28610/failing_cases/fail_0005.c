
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

  /* Changed constant 1 in g(0, 1) to variable q so call becomes g(0, q) */
  int q = 1;

  if (h (g (0, q)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}