
int printf(const char *, ...);  // //###@@@### KEEP THIS LINE

static short a = 0;
short b = -1; 
static unsigned short c = 0;






int
main ()
{
  if (a <= b)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    goto print_label; // //###@@@### CHANGED: added goto to jump into a labeled block below
  } // //###@@@### KEEP THIS LINE
  {
  print_label: // //###@@@### CHANGED: label target for the goto
    printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  } // //###@@@### CHANGED: closing brace for labeled block
  return 0;
}