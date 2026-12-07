
short a = -1;
int b;
char c;
volatile char vc; // //###@@@### Added volatile qualifier

int
main ()
{
  c = a;
  vc = a;          // //###@@@### Store into volatile variable
  b = a | c | vc;  // //###@@@### Involve volatile read in the expression
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}