
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;

/* New function that mutates global variable b, reusing existing variables.
   Returns original b value to preserve assignability semantics. */
int
mutate_b ()
{
  int old_b = b;
  b = b + 5;   /* b becomes 15 */
  a = a + 100; /* a becomes 100 (was 0) */
  return old_b;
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
  /* CHANGED: inserted call to mutate_b() which modifies b to 15.
     This changes the subsequent computation of c = (b & 15) ^ e. */
  mutate_b ();
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}