
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1; 
static unsigned short c = 0;




int
main ()
{
  if (a <= -b)  // //###@@@### KEEP THIS LINE  // changed: applied unary minus to b (b == -1, so -b == 1, and a=0 <= 1 is true)
  { // //###@@@### KEEP THIS LINE
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}