
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  // //###@@@### CHANGED: inserted a branch statement reusing variables a, b, c
  if (a < 0)
  {
    c = (char) (b ? 0 : 1);  // reuse a, b, c without changing b
  }
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}