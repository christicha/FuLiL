
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = a;
  int i;  // //###@@@### CHANGED: added loop counter variable
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  for (i = 0; i < 0; i++)  // //###@@@### CHANGED: added a loop with no iterations
    {                       // //###@@@### CHANGED
      a = a + 1;            // //###@@@### CHANGED
    }                       // //###@@@### CHANGED

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}