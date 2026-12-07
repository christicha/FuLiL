
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];

/* NEW: helper function used to insert a function call in the loop body */
int
shift_nonzero (int v)
{
  return (v >> 1) != 0;
}

int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      c[a] = d != 0;
      c[a] = shift_nonzero (b[a]); /* CHANGED: inserted function call, reusing d/c/a/b */
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}