
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;

/* inserted helper function; adds its argument to a running adjustment */
static int
adjust (int v)
{
  return v; /* identity so the computed result is unchanged */
}

int
main ()
{
  char i;
  int j = 0;
  h = e = d;
  /* changed: call adjust() on the shift operand (reuses j, e); value is unchanged */
  i = e < j ? e : adjust (e << 1);
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}