
short a = -1;
int b;
char c;







int
main ()
{
  c = a;
  b = a | c;
  /* Added a loop that does not change the observable behavior. */
  for (; b == a | c; )
  {
    b = a | c;
    break; /* exits after one iteration */
  }
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}