
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;

int
helper (int *p)
{
  *p = *p + 3;
  return *p;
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
  /* changed: inserted a call to helper that reuses e (modifies e via pointer) */
  e = helper (&e);
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}