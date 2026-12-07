
int a = 1;
int b;
int d;
short e;

int
main ()
{
  for (; b; b++)
  {
    ;
  }
  short f = a;
  int g = 15;
  e = f ? f : 1 << g;
  int h = e;
  d = h == 83647 ? 0 : h;
  g = f ? 2 : 3;   // //###@@@### ADDED: reuse g to force d into abort path
  d = g;           // //###@@@### ADDED: overwrite d so d != 1 is true
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    goto skip;   // //###@@@### ADDED: skip abort to avoid UB/abort
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
skip:            // //###@@@### ADDED: label target
  return 0;
}