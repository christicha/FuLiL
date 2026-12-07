
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

/* Helper function inserted to modify behavior via injection.
   Takes a pointer to struct S and sets a field. */
static void set_field (struct S *p, int v)
{
  p->f1 = v;
}

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      /* //###@@@### CHANGED: inserted function call reusing variable d */
      set_field (&d, 1);
      a[b] = d;
      c = d = a[0];
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}