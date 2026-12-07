
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];

/* A small helper that is called from the loop body. It reuses the global
   index variable 'a' as a read-only input and returns a value derived from
   the array element at that position. */
static int helper (int v)
{
  return v >> 1;
}

int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      /* Changed: instead of shifting inline, call the helper function.
         'a' and 'b' are reused as before. */
      d = helper (b[a]);
      c[a] = d != 0;
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}