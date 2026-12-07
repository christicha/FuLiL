
int a;
int b;
int *c = &a;
unsigned short d;

int
main ()
{
  unsigned int e = a;
  int i;  // //###@@@### added loop counter
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  // //###@@@### added a loop that does not change observable behavior
  for (i = 0; i < 1; i++)
    {
      *c = a + 0;  // keeps a unchanged
    }

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}