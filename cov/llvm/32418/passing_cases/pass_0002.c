
/* Variant: replaced the literal constant `2` in the expression for `d`
   with the variable `a` (which holds the value 2 at that point).
   This changes the source text (constant -> variable) while remaining
   semantically equivalent since a == 2. */

int a = 2;
int b = 1;
int c = 1;
int d;

int main ()
{
  d = ~(-(c && (b && ~0)) & a);   /* was: ... & 2 */
  c = c / (~(~0 / a) - d);
  return 0; 
}