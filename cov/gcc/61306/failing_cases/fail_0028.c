
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  // //###@@@### CHANGED: inserted a branch statement below
  int i;
  for (i = 0; i < 1; i++)
  {
    if (b == 0)
    {
      b = b + 1;
    }
  }
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}