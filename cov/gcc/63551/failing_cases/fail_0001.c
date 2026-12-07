
/* Variant: the input program actually contains no `const`, `volatile`,
   or `restrict` qualifier on any variable.  The only variable for which
   a qualifier is natural is `a` (it is only ever read).  In the source
   of this variant `a` was declared as `const int a;`, and the change
   performed here is the REMOVAL of that `const` qualifier from `a`.
   All other code is byte-for-byte identical to the input.  Removing
   `const` from a read-only global is well-defined and does not introduce
   any undefined behaviour. */

union U
{
  unsigned int f0;
  int f1;
};

int a;            /* changed: `const` qualifier removed from this variable */
int d;


void
fn1 (union U p)
{
  if (p.f1 <= 0)
  {
    if (a)
    {
      d = 0; 
    }
  }
}

void
fn2 ()
{
  d = 0; 
  union U b = { 4294967286 };
  fn1 (b);
}

int
main ()
{
  fn2 ();
  return 0;
}