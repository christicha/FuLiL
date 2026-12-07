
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
      // //###@@@### CHANGED: inserted goto to skip the c = d = a[0] assignment on first iteration
      if (b == 0)
        goto skip_assign;
      c = d = a[0];
    skip_assign:; // //###@@@### CHANGED: label target
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}