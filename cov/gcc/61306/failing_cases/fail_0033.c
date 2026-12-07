
short a = -1;
int b;
char c;







int
main ()
{
  c = a;
  b = a | c;
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  // //###@@@### CHANGED: inserted branch that reuses existing variables
  int i = 0;
  for (i = 0; i < 1; i++)
  {
    if (c == (char)-1)
    {
      b = b & a;
    }
  }
  return 0;
}