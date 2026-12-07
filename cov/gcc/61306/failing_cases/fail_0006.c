
short a = -1;
int b;
char c;







int
main ()
{
  int i;  /* //###@@@### added loop counter */
  c = a;
  b = a | c;
  for (i = 0; i < 1; i++)  /* //###@@@### inserted loop around the check */
  { // //###@@@### KEEP THIS LINE
    if (b != -1)  // //###@@@### KEEP THIS LINE
    { // //###@@@### KEEP THIS LINE
      __builtin_abort ();  // //###@@@### KEEP THIS LINE
    } // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}