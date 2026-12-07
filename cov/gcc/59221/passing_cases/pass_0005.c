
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

  /* INSERTED LOOP: initialize d via a for-loop that reuses g and h.
     Starting d at 0 and incrementing h times yields d == h, keeping the
     original conditional's intent while adding a loop structure. */
  d = 0;
  for (g = 0; g < h; g++)
  {
    d = d + 1;
  }

  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}