
short a = -1;
int b;
char c;

void foo(void) { a = 0; }  /* //###@@@### new function */

int
main ()
{
  c = a;
  b = a | c;
  foo();  /* //###@@@### inserted function call, reuses variable a */
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}