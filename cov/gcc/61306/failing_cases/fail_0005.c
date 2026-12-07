
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  // //###@@@### CHANGED: inserted branch statement reusing variables a, b, c
  if (c < 0)
  {
    a = a;   // //###@@@### reassign a using itself (no-op but exercises variable)
    b = b;   // //###@@@### reassign b using itself
  }
  // //###@@@### END CHANGED
  return 0;
}