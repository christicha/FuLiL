
int a;
int b;
int *c = &a;
unsigned short d;

void
helper (unsigned short v)  /* added helper function to insert a call in the body */
{
  d = v;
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
      helper (e);  /* added function call reusing variable e */
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}