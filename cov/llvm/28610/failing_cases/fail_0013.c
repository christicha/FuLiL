
int a;
void f () {}

int g (int p, int q)
{
  return p > q || (p && q) ? p : q;
}

short h (const int p) /* CHANGED: removed the 'const' qualifier from parameter p */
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