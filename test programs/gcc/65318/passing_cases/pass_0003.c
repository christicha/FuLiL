
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = 1;   /* CHANGED: removed unary minus on constant initializer value -1 -> 1 (no unary operator on variables existed in input) */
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