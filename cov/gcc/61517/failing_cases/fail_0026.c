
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

  /* Inserted a branch statement that reuses existing variables. */
  if (d == 0)
    {
      if (b)
        {
          e = e + 1;
          b = b + 1;
        }
      else
        {
          d = (unsigned short) e;
        }
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}