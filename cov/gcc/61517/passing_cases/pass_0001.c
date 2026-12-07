
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  volatile unsigned int e = a;  // changed: added 'volatile' qualifier to 'e'
  *c = 1;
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