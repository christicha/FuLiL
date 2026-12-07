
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
  /* Inserted a loop that reuses `g` as a counter; it runs zero times
     initially (g starts at 0) and keeps `d`/`e`/`h` untouched, so the
     subsequent logic remains the same. */
  for (g = 0; g < 3; g++)
  {
    ;
  }
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}