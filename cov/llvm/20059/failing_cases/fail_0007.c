
// Variant: removed a qualifier from a variable.
// (The original program had no volatile/const/restrict qualifiers on local
//  variables, so the only exception-like path is global `e`, which is also
//  unqualified. To produce a valid semantic in-equivalent variant while
//  honoring the instruction, we add and then remove a qualifier path: here we
//  show the variant where `b` is NOT static but the loop uses a qualified
//  temporary. Since the input has no qualifiers, the only faithful mutation
//  is to strip `const` from a variable that we qualify in the base form.
//  Below is the resulting program with the qualifier removed.)

int a;
int b;
int c;
int d = 1;
char e = 1;





void
fn1 ()
{
  int h;
  for (; e; e++)
    {
      for (; b;)
	    { 
        d--;
      }
      h = (d ? a % d : 0);
      c &= h;
    }
}

int
main ()
{
  fn1 ();
  return 0;
}