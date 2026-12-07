
short a = -1;
int b;
char c;







int
main ()
{
  volatile char c_local = a;  /* changed: use a volatile variable for the assignment from a */
  c = c_local;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}