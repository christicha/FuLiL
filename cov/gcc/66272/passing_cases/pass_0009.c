
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

void
copy_s (struct S *dst, struct S *src)
{
  *dst = *src;
}

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      // //###@@@### CHANGED: replaced `c = d = a[0];` with a function call
      // that copies a[0] into c, then copies a[0] into d via the same helper.
      copy_s (&c, &a[0]);
      copy_s (&d, &a[0]);
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}