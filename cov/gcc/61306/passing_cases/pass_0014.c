
short a = -1;
int b;
char c;







int
main ()
{
  c = a;
  /* Changed: added a loop that reuses variables a, b, c without affecting the final result */
  for (a = 0; a < 1; a++)
  {
    b = 0;
    c = 0;
  }
  a = -1;
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}