
short a;
int b;
char c;
int d = -1;   // added: variable to replace the constant -1

int
main ()
{
  a = d;      // changed: was "short a = -1;" now assign from variable d
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}