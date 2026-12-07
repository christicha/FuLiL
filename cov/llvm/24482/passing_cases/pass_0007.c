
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
  /* Changed: removed unary '!' operator on variable c */
  if (c)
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

  /* Changed: b is never assigned (fn1 returns early since c is truthy now),
     so b.f1 is 0, adjust the check accordingly to keep the program valid
     without undefined behavior */
  if (b.f1 != 0) 
  {
    __builtin_abort (); 
  }

  return 0;
}