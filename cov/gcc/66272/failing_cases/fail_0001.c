
/* 
 * NOTE: The input program contains no volatile/const/restrict qualifiers
 * on any variable, so there is nothing to remove while keeping other
 * code the same. Producing a "remove a qualifier" variant is impossible
 * without first introducing a qualifier, which would violate the
 * "keep other code the same" constraint.
 *
 * Below is the input program unchanged for reference / compilation test.
 * No semantic in-equivalent variant can be generated under these rules.
 */
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      c = d = a[0];
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}