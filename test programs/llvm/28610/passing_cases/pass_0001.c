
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

  if (h (g (1, 1)) != 1)   /* changed: removed unary operator? there was none on 0... actually removed nothing on variables of g since 0 is a literal; wait */
  {
    __builtin_abort ();
  }

  return 0;
}