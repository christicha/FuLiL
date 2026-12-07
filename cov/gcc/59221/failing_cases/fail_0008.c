
int a = 1;
int b;
int d;
short e;

/* Added helper function: modifies its argument via pointer */
void bump (int *p)
{
  *p = *p + 1;
}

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
  bump (&g); // ### CHANGED: inserted function call that alters g
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}