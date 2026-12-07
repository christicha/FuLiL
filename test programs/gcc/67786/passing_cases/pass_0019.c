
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
  d = c > e ? c : -(char)e; // Changed: replaced `c << e` with unary negation `-(char)e` (on variable e)
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}