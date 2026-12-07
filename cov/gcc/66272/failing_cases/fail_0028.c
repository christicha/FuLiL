
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

int
main ()
{
  struct S d;

  // Changed: replaced constant initializer { 0, 1 } with runtime assignments
  // to variables (d.f0 = b; d.f1 = b + 1;) keeping semantics equivalent.
  d.f0 = b;
  d.f1 = b + 1;

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      c = d = a[0];
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}