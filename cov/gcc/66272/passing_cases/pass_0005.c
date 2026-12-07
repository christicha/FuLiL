
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

/* Inserted helper function to be called in the loop body */
void update (struct S *dst, struct S src)
{
  dst->f0 = src.f0;
  dst->f1 = src.f1;
}

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      /* Changed: call helper instead of direct assignment to a[b] */
      update (&a[b], d);
      c = d = a[0];
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}