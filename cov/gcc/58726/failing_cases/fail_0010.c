
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int c;

union
{
  int f1;
  int f2:1;
} b;

short
foo (short p)
{
  return p < 0 ? p : a;
}

int
main ()
{
  int i; // //###@@@### CHANGED: declared loop variable outside the for statement
  b.f1 = 56374;
  unsigned short d;
  int e = b.f2;
  d = e == 0 ? b.f1 : 0;
  c = foo (d);
  // //###@@@### CHANGED: added a loop that reuses existing variables (c and i)
  for (i = 0; i < 3; i++)
    {
      c = c + i;
      c = c - i;
    }
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}