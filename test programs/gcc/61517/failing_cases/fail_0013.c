
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = a;
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  {
    int i; /* //###@@@### changed: added block containing a loop over a variable instead of a constant */
    for (i = 0; i < 1; i++) /* //###@@@### changed: loop bound/iteration uses variable i instead of a constant */
    {
    }
  }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}