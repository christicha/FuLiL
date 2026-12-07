
int a;
int b;
int *c = &a;
unsigned short d;




int
main ()
{
  unsigned int e = a;
  int i; // //###@@@### changed: declare loop variable separately (C89 compatible)
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  for (i = 0; i < 1; i++) // //###@@@### changed: inserted loop wrapping the condition
  {
    if (a != 0)  // //###@@@### KEEP THIS LINE
    { // //###@@@### KEEP THIS LINE
      __builtin_abort ();  // //###@@@### KEEP THIS LINE
    } // //###@@@### KEEP THIS LINE
  }

  return 0;
}