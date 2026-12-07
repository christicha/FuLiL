
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;

/* ADDED: helper function that uses the global variables */
int
helper (int x)
{
  a = x;          /* assigns the loop variable a */
  b = b + x;      /* modifies the global b */
  return x + 1;
}

int
main ()
{
  char d;
  int e = 5;
  /* ADDED: function call inside the statement body, reusing variables a, b, e */
  e = helper (e);
  for (a = 0; a; a--)
  {
    e = 0;
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}