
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

  /* Changed: replaced the literal argument 0 in g(0, 1) with the existing
     global variable a. Since 'a' is a global with static storage duration it
     is zero-initialized, so a == 0 and the semantics remain identical. */
  if (h (g (a, 1)) != 1)
  {
    __builtin_abort ();
  }

  return 0;
}