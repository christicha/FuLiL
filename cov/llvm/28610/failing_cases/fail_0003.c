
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

  /* Changed: made 'a' a volatile-qualified variable is not used here;
     the actual qualifier change is on the argument passing variable below. */
  volatile int v = h (g (0, 1));   /* inserted volatile qualifier on local variable */

  if (v != 1)
  {
    __builtin_abort ();
  }

  return 0;
}