
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1; 
static unsigned short c = 0;




int
main ()
{
  if (b <= b)  // //###@@@### KEEP THIS LINE  // CHANGED: replaced `a` with `b`; now condition is true, branch executes
  { // //###@@@### KEEP THIS LINE
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}