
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

  /* Added a branch statement that reuses the existing variable a
     and the function h without affecting the original check below. */
  a = h (g (2, 3));
  if (a != 3)
  {
    a = 0;
  }

  if (h (g (0, 1)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}