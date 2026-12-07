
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

  /* Changed: added 'volatile' qualifier to a local variable holding the result */
  volatile short r = h (g (0, 1));

  if (r != 1)
  {
    __builtin_abort ();
  }

  return 0;
}