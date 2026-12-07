
struct S1
{
  int f0;
  int f1;
  int f2;
} a;
struct S1 b;

int c = 1;

int
fn1 ()
{
  if (!c)
  {
    return 0;
  }
  b = a;
  return 0;
}


int
main ()
{
  struct S1 d = { 0, 1, 0};
  a = d;
  a.f0 = d.f2;
  fn1 ();
  a = d;

  /* Changed: replaced the constant 1 in the comparison with the valid
     variable d.f1 (which holds the value 1), preserving semantics. */
  if (b.f1 != d.f1)
  {
    __builtin_abort ();
  }

  return 0;
}