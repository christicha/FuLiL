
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
  /* Changed: inserted a branch statement that reuses existing variables
     (a, b, c, d). Since c == 1, the condition is false, so the
     original behavior (b = a inside fn1) is preserved. */
  if (c)
  {
    d.f1 = a.f1;
  }
  fn1 ();
  a = d;

  if (b.f1 != 1) 
  {
    __builtin_abort (); 
  }

  return 0;
}