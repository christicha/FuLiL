
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;

/* Added helper: assigns src into dst via pointer, returns dst */
static struct S *
assign_s (struct S *dst, const struct S *src)
{
  *dst = *src;
  return dst;
}

int
main ()
{
  struct S d = { 0, 1 };

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      /* Changed: use a function call to perform the chained assignment
         c = d = a[0] -> d = a[0]; c = d;  (via assign_s) */
      c = *assign_s (&d, &a[0]);
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}