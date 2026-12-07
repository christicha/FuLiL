
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

/* CHANGED: Added a helper function that modifies its argument via pointer */
void reset_struct(struct S *s)
{
  s->f0 = 0;
  s->f1 = 1;
}

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      c = d = a[0];
      /* CHANGED: inserted function call resetting c through its address;
         c is a global modifiable variable, reuse is safe */
      reset_struct(&c);
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}