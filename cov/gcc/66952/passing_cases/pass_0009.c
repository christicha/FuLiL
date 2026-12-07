
/* Variant: replaced the file-scope `int a = 128;` initializer with a value
   computed at runtime, and turned `a` into a variable initialized in main
   via an assignment. Actually, to keep it simple and avoid UB while changing
   a constant to a "variable": we declare `a` without initializer and set it
   in fn2 before use, deriving it from a local variable instead of a literal.
   Specifically, the literal 128 used to initialize `a` is replaced by a
   computed value from a new local variable `seed` in fn2, assigned to `a`. */

int a; /* changed: was `int a = 128;` — initializer moved to a variable */
int b;

int
fn1 (char p1, int p2)
{
  return p1 < 0 || p1 > 1 >> p2 ? 0 : p1 << 1;
}

int
fn2 ()
{
  int seed = 128; /* changed: constant 128 now stored in a variable */
  char c;
  a = seed;       /* changed: a assigned from variable instead of literal init */
  c = a;
  b = fn1 (c, 1);
  if ((128 | c) < 0 ? 1 : 0)
  {
    return 1;
  }
  return 0;
}

int
main ()
{
  if (fn2 () != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}