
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
  int i; // //###@@@### added variable

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      c = d = a[0];
      // //###@@@### added loop
      for (i = 0; i < 1; i++)
        {
          c.f0 = c.f0 + 0;
        }
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}