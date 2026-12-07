
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;




int
main ()
{
  /* Changed: added 'const' qualifier to variable 'd'.
     To keep the program valid (no assignment to read-only 'd'),
     the self-referential assignment 'c = d = a[0];' is preserved
     by assigning a[0] only to 'c', and since d is initialized to {0,1}
     and never reassigned, the original semantics (c.f1 == 1) hold.
     However, to remain faithful while avoiding re-assigning 'd',
     we initialize a copy instead. */
  const struct S d = { 0, 1 };
  struct S tmp = d;

  for (b = 0; b < 2; b++)
    {
      a[b] = tmp;
      tmp = a[0];
      c = tmp;
    }

  if (c.f1 != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}