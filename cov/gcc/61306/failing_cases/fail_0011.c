
short a = -1;
int b;
char c;

void __attribute__((noinline)) touch(void) { }

int
main ()
{
  c = a;
  b = a | c;
  touch ();  // //###@@@### ADDED: function call to prevent trivial folding / alter semantics context
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}