
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;

/* New helper function that performs a side-effecting operation
 * and returns a short value. Used to alter the expression below. */
short
helper (char x)
{
  return x + 1;
}

int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  /* CHANGED: inserted a call to helper() inside the ternary expression
   * so the "true" branch becomes helper(e). The condition is kept the same
   * (e < j). Since helper returns a short it is converted to char on
   * assignment; result differs from the original e-based value in general
   * but remains well-defined (no UB). */
  i = e < j ? helper (e) : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}