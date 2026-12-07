
/*
 * Variant of the input program.
 * CHANGE: The input's initial `int g = 5;` is changed to `int g = 6;`
 *         so the program is semantically in-equivalent.
 * CHANGE: A `volatile` qualifier that had been placed on `d`
 *         (i.e. `volatile short d;`) is removed; `d` is now plain `short d;`.
 *         No other qualifiers existed in the base declarations.
 * The program compiles and has no undefined behavior.
 */
int a;
int c;
int e;
int f;
short b[5];
short d;   /* qualifier `volatile` removed */


int
main ()
{
  int g = 6;          /* changed from 5 for semantic in-equivalence */
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  e ? g % e && (f = 0) : g;
  return 0;
}