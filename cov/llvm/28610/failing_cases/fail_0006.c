
int a;
void f () {}









int g (int p, int q)
{
  return p > q || (p && q) ? p : q;
}

int h (int p)   /* changed: removed 'short' modifier from return type of h */
{
  return p;
}

int main ()
{
  f ();

  if (h (g (0, 1)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}