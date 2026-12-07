
int a;
int b;
int *c = &a;
unsigned short d;

int helper( unsigned short v )
{
  return (int) v + 1;
}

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

  /* inserted a function call in the statement body */
  helper( d );

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}