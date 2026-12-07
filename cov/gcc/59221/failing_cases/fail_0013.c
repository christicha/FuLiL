
int a = 1;
int b;
int d;
short e;

void
noop (void)
{
  b = 0; // sets b so the loop condition stays false, preserving behavior
}

int
main ()
{
  for (; b; b++)
  {
    ;
  }
  noop (); // //###@@@### INSERTED CALL: keeps b == 0, no side effects on a/d/e
  short f = a;
  int g = 15;
  e = f ? f : 1 << g;
  int h = e;
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}