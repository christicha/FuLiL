
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;

  /* Inserted a branch statement; the body never executes because b is -1,
     so variables a, b, c remain unchanged and no undefined behavior occurs. */
  if (b == -1)
  {
    a = c;
  }

  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}