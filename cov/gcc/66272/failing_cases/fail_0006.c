
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;




int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      c = d = a[0];
    }

  /* ### CHANGE: inserted a loop that reuses variable d. Each iteration
     reassigns c.f1 from a[0].f1 (which is 1), so the value of c.f1 is
     unchanged after the loop. The loop body does not alter a or d. */
  {
    int i;
    for (i = 0; i < 3; i++)
      {
        c.f1 = a[0].f1;
      }
  }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}