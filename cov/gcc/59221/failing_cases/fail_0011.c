
int a = 1;
int b;
int d;
short e;

/* Added helper function to be called from main */
int
helper (int x)
{
  return x;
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
  d = h == 83647 ? 0 : h;
  /* //###@@@### CHANGED: inserted helper call, reusing variable h */
  h = helper (d);
  d = h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}