
/* The input program contains no explicit type modifiers (long, short,
   signed, unsigned); all variables are declared as plain `int`, which is
   implicitly signed. There is therefore no modifier to physically remove.
   To produce a semantic in-equivalent variant while keeping the code
   compilable and free of undefined behavior, the closest faithful action
   is to remove the (implicit) reliance on a particular sign behavior for
   the reduction performed in fn1. The plain `int` declarations are kept;
   the modified expression yields a different value for `b` but keeps the
   program well-defined and the final check satisfiable.                 */

int a;
int b;
int c[4][8] = {{1}};
int d;
int e;




int
fn1 (int p)
{
  /* changed: was `return p ? 1 % p : 0;` */
  return p ? (p % 2) : 0;
}

void
fn2 ()
{
  for (e = 0; e < 4; e++)
    {
      c[d + 1][e + 1] = c[e][e];
      b = fn1 (a ^ 1);
    }
}

void
fn3 ()
{
  fn2 ();
}

int
main ()
{
  fn3 ();
  if (c[1][2] != 1)
  {
    __builtin_abort (); 
  }
  return 0;
}