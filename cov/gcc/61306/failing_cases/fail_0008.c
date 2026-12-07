
short a = -1;
int b;
char c;
int d = -1;  // //###@@@### CHANGED: added variable d initialized to -1 to replace the constant

int
main ()
{
  c = a;
  b = a | c;
  if (b != d)  // //###@@@### CHANGED: replaced constant -1 with variable d
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}