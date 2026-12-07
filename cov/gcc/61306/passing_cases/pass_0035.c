
short a = -1;
int b;
char c;







int
main ()
{
  b = a;              // changed: assign a to b instead of c
  c = a | b;          // changed: store a|b into c instead of b
  if (c != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}