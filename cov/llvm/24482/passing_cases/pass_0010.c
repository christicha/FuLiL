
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

/* ADDED: helper function that mutates c and copies a into b */
int
fn2 ()
{
  c = 0;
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

  /* ADDED: call fn2 before the check, exercising c and b */
  fn2 ();

  if (b.f1 != 1) 
  {
    __builtin_abort (); 
  }

  return 0;
}