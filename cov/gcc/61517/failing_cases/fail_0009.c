
int a;
int b;
int *c = &a;
unsigned short d;

/* Added: helper function that reuses global variables, no new declarations in for-init */
static void helper(void)
{
  int i;              /* declared outside for-init to stay C89-compatible */
  for (i = 0; i < 1; i++)
    {
      b = b + 1;      /* reuse b, changes branch behavior */
      d = (unsigned short)(d + 0); /* reuse d, no UB */
    }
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
      helper ();      /* ###CHANGED### inserted function call here */
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}