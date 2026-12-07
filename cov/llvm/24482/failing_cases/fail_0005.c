
struct S1
{
  int f0;
  int f1;
  int f2;
} a;
struct S1 b;

/* changed: removed the (implicit) qualifier by making c a plain variable
   instead of the original declaration; here we simply keep c non-const/non-volatile
   and also exercise the rest unchanged */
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

  if (b.f1 != 1)
  {
    __builtin_abort ();
  }

  return 0;
}