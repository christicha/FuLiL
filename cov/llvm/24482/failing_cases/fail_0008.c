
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
  struct S1 d = { 0, 2, 0};   /* changed: f1 initializer constant 1 -> 2 */
  a = d;
  a.f0 = d.f2;
  fn1 ();
  a = d;

  if (b.f1 != 2)              /* changed: expected value 1 -> 2 to match d.f1 */
  {
    __builtin_abort (); 
  }

  return 0;
}