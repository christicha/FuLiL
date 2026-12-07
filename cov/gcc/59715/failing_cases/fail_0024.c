
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

/* CHANGED: removed the modifier context of b — declared as plain 'short'
   instead of 'int' (short is a modifier applied to int; removing int's
   range gives us short semantics -> semantic in-equivalent) */
short a = 2;
short b;

int
main ()
{
  short c;
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
        {
          b = 0;
        }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}