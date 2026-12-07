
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
  int i;

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      // //###@@@### CHANGED: inserted a while loop that reuses variable i
      // //###@@@### and copies a[0] back into d and c each iteration.
      i = 0;
      while (i < 1)
        {
          c = d = a[0];
          i++;
        }
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}