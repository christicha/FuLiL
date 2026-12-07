
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = 0; /* CHANGED: was -1, now 0 so that a <= b evaluates to true, flipping branch execution (semantic in-equivalent variant) */
static unsigned short c = 0;

int
main ()
{
  if (a <= b)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}