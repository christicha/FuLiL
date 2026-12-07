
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

  /* CHANGED: inserted a loop that iterates a few times and reuses variable a */
  a = 0;
  while (a < 3)
  {
    if (h (g (0, 1)) != 1)
    {
      __builtin_abort ();
    }
    a = a + 1;
  }

  return 0;
}