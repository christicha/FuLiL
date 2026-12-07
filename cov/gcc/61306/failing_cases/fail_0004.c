
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  int i; // //###@@@### added loop counter
  for (i = 0; i < 1; i++) // //###@@@### added loop to reuse variables
  { // //###@@@### keep the body unchanged otherwise
    b = a | c; // //###@@@### recompute inside loop
  } // //###@@@### end added loop
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}