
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

  /* CHANGED: inserted a for loop that reuses the existing variable `a`.
     The loop counts up to the deterministic bound 3 and does not affect
     the following check, so the program's semantics stay in-equivalent
     to the original. */
  for (a = 0; a < 3; a++)
  {
    f ();
  }

  if (h (g (0, 1)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}