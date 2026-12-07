
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1; 
static unsigned short c = 0;






int
main ()
{
  if (b <= a)  // //###@@@### KEEP THIS LINE  (changed <= operands order: a<=b became b<=a)
  { // //###@@@### KEEP THIS LINE
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}