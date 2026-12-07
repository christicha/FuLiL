
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = a;
  *c = 1;
  if (b == 0)  // changed: replaced !b with (b == 0)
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