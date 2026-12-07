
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

  /* Changed: added 'const' qualifier to the sizeof operand via a const variable */
  {
    const int cg = g (0, 1);
    if (h (cg) != 1)
    {
      __builtin_abort ();
    }
  }

  return 0;
}