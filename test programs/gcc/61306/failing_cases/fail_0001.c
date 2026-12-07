
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  // //###@@@### CHANGED: inserted branch that reassigns b before the original computation
  if (c == 0)  // //###@@@### CHANGED
  {            // //###@@@### CHANGED
    b = 0;     // //###@@@### CHANGED
  }            // //###@@@### CHANGED
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}