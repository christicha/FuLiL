
struct S
{
  int f0;
  int f1;
} a[2], c;

int b;




int
main ()
{
  struct S d = { 0, 2 };  /* changed constant 1 to 2 (initial f1 of d) */

  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      c = d = a[0];
    }

  if (c.f1 != 2) /* //###@@@### KEEP THIS LINE */  /* changed 1 to 2 to match new constant */
  { /* //###@@@### KEEP THIS LINE */
    __builtin_abort (); /* //###@@@### KEEP THIS LINE */
  } /* //###@@@### KEEP THIS LINE */

  return 0;
}