
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;
int n = 2;  // //###@@@### CHANGED: replaced constant 2 with variable n

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < n; b++)  // //###@@@### CHANGED: constant 2 replaced with variable n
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