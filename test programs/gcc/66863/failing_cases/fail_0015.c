
// Changed: inserted a goto statement in fn1 body and reused variables.
// Fixed: removed the redeclaration conflict (original variant declared 'a' again);
//         we now reuse the existing global 'a' instead of redeclaring it.

int a;
int b;

int
fn1 (int p1)
{
  int ret;
  if (p1 < -2147483647)
  {
    ret = 0;
    goto done;
  }
  else
  {
    ret = 1;
    goto done;
  }
done:
  return ret;
}

int
fn2 (int p1, short p2)
{
  return p2 ? p1 % p2 : 0;
}

int
main ()
{
  b = fn2 (fn1 (a), a);
  return 0;
}