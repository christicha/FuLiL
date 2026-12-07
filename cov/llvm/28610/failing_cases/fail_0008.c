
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

  /* Changed: inserted a while loop that reuses existing variables a and p */
  int p = 3;
  while (p > 0)   /* loop runs 3 times, does not affect the result below */
  {
    a = a + p;
    p = p - 1;
  }

  if (h (g (0, 1)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}