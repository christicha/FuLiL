
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1;
static unsigned short c = 0;

int
main ()
{
  // Changed: replaced constant 0 with variable (a) in the comparison target
  // Original condition: (a <= b)  ->  variant: (a <= a)
  if (a <= a)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}