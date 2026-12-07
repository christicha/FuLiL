
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | a;  // changed: replaced variable c with variable a in the bitwise OR expression
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}