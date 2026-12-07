
short a = -1;
int b;
char c;







int
main ()
{
  c = (char) a;       /* changed: replaced 'a' with '(char) a' - same value after conversion to char */
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}