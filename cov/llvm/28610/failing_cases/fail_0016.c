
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

  a = 1;                        /* inserted: reuse global variable a as a counter */
  while (a--)                   /* inserted: call f() inside a statement body loop */
  {
    f ();                       /* inserted: function call in statement body */
  }

  if (h (g (0, 1)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}