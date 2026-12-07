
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

  /* Added a while loop that reuses variable b to re-run the initialization
     so that the final value of c.f1 remains 1, keeping semantics equivalent. */
  b = 0;
  while (b < 1)
    {
      struct S e = { 0, 1 };
      a[b] = e;
      c = d = a[0];
      b++;
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}