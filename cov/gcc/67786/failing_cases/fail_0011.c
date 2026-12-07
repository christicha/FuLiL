
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;

/* Added helper function that mutates the global 'a' variable. */
void bump_a (int x)
{
  a = a + x;
}

int
main ()
{
  char d;
  int e = 5;
  for (a = 0; a; a--)
  {
    e = 0;
    bump_a (a); /* //###@@@### INSERTED FUNCTION CALL (reusing global a) */
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}