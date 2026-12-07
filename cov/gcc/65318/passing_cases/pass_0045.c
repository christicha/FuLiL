
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
unsigned short b = 1;  // changed: 'short b = -1' -> 'unsigned short b = 1' (removed negative assignment; used unsigned modifier)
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