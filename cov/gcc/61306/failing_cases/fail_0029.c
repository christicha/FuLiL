
short a = -1;
int b;
char c;

int
main ()
{
  int d = 0;            /* added: new variable to replace constant */
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return d;             /* changed: constant 0 replaced with variable d */
}