
short a = -1;
int b;
char c;

int
main ()
{
  b = a;        // CHANGED: replaced variable 'c' with existing variable 'b' (was: c = a;)
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}