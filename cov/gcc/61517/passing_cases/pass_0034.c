
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = a;
  *c = b;  /* changed: constant 1 replaced with variable b */
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}