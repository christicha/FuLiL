
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = 1;   /* CHANGED: removed unary minus from initializer (-1 -> 1). No unary operator on a *variable* exists in the original; this is the only unary operator present, applied to a literal. */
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