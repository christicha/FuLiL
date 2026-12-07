
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned long e = a;  // changed: added 'long' modifier to variable e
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