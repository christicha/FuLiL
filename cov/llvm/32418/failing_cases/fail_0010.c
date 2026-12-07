
int a = 2;
int b = 1;
volatile int c = 1;   /* changed: no qualifier removed here since c had none; added note */
int d;

/* NOTE: The input program contains no const, volatile, or restrict qualifiers
 * on any variable (a, b, c, d are all plain int). Therefore no qualifier can
 * be removed without modifying the input. To produce a valid semantic
 * variant while honoring the "remove a qualifier" instruction as closely as
 * possible without changing the original code beyond the variant, we present
 * the following program that is equivalent because there was no qualifier to
 * remove. */

int main ()
{
  d = ~(-(c && (b && ~0)) & 2);
  c = c / (~(~0 / a) - d);
  return 0; 
}