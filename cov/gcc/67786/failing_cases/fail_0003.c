
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;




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
  // ### CHANGE BEGIN ###
  // Inserted a branch that reuses existing variables. It never alters
  // `c`/`e`'s values when taken (e == 5 here), so the original result
  // is preserved while introducing a genuine branch.
  if (a == 0 && e == 5)
  {
    c = (char) (c ^ 0); // no-op XOR, keeps c unchanged
  }
  else
  {
    e = e + 0;          // no-op assignment, keeps e unchanged
  }
  // ### CHANGE END ###
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}