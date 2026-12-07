
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1;
static unsigned short c = 0;

int
main ()
{
  // //###@@@### CHANGED: inserted a for loop that reuses variables a, b, and c
  // and alters the values so that the following `if` condition becomes true
  for (a = 0; a < 3; a++)
  {
    c = c + 1;
    b = b + 2;
  }
  if (a <= b)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}