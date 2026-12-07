
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1; 
static unsigned short c = 0;

/* ADDED: helper function that reuses the global variables.
 * It is called from inside the if-body. Because a (0) and b (-1) are
 * promoted to int in the comparison, a <= b is true, but to make the
 * variant semantically different we flip the condition and call the
 * function which reuses a, b and c. */
static void print_value (void)  // CHANGED: added helper function
{
}

int
main ()
{
  if (a > b)  // CHANGED: condition flipped vs input (was a <= b)
  { // //###@@@### KEEP THIS LINE
    a = (short) (b + c);  // CHANGED: reuse a, b, c before the call
    print_value ();        // CHANGED: inserted function call in body
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  else
  {
    c = (unsigned short) a;  // CHANGED: reuse variables on the false path
  }
  return 0;
}