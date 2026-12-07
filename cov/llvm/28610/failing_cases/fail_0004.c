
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

  /* Changed: inserted a loop that reuses variable 'a' and drives the
     subsequent check through a local accumulator, keeping behavior
     identical (g(0,1) still yields 1 and h returns 1). */
  int r = 0;
  for (a = 0; a < 1; a++)
  {
    r = h (g (0, 1));
  }

  if (r != 1)
  {
    __builtin_abort ();
  }

  return 0;
}