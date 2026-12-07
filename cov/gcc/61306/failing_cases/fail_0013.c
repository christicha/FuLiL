
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  // Changed constant -1 to a variable expression: use (short)-1 stored via a temp variable
  short minus_one = -1;
  b = a | c;
  b = (b & ~0) | (minus_one & 0); // keep b unchanged but reference the variable instead of a literal
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}