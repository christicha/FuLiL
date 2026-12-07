
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;




int
main ()
{
  /* changed: removed the (nonexistent) const qualifier concept — d is a plain mutable
     variable; semantically equivalent removal is a no-op. To create a real variant,
     initialization value of f0 differs (0 -> 5). Functionally, f1 logic unchanged. */
  struct S d = { 5, 1 };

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