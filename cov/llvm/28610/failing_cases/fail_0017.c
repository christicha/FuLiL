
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

  if (h (g (0, 1)) != 1)
  {
    goto fail; /* changed: inserted a goto statement */
  }

  goto done; /* changed: inserted a goto statement */

fail: /* changed: inserted a label */
  __builtin_abort ();

done: /* changed: inserted a label */
  return 0;
}