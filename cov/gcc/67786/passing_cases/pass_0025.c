
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;

/* New helper function: modifies global `c` and returns the updated value. */
int update_c (int x)
{
  c = (char) (x + 1); /* reuse global c */
  return c;
}

int
main ()
{
  char d;
  int e = 5;
  for (a = 0; a; a--)
  {
    e = 0;
  }
  c = (b & 15) ^ e;
  /* Changed: inserted a function call that reuses `c`, `e`, and `d`. */
  e = update_c (c ^ e);
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}