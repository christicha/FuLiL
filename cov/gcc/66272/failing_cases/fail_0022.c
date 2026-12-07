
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

  /* Changed != to == in the condition below (binary operator replaced).
     The then-branch is now unreachable since c.f1 == 1, preserving the
     original program's successful execution. */
  if (c.f1 == 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  __builtin_abort ();
  return 0;
}