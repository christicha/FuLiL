
struct S1
{
  int f0;
  int f1;
  int f2;
} a;
struct S1 b;

int c = 1;
volatile int c2 = 1; /* inserted qualifier: volatile variable c2 */

int
fn1 ()
{
  if (!c)
  {
    return 0;
  }
  c2 = 0;            /* use of volatile variable to keep it observable */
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