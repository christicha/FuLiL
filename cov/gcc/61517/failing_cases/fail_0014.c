
int a;
int b;
int *c = &a;
unsigned short d;

/* Added helper function to be called in the statement body */
static void
helper (void)
{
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

  /* Inserted a function call in the statement body (and reused variables) */
  {
    unsigned int i;
    for (i = 0; i < 1u; i++)
      {
        helper ();
        e = e + i;   /* reuse variable e */
        d = e;       /* reuse variable d */
      }
  }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}