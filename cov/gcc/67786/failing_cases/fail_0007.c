
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;




int
main ()
{
  char d;
  int e = 5;
  int m = 12; // Changed: added variable m (value 12) to replace the constant 15
  for (a = 0; a; a--)
  {
    e = 0;
  }
  c = (b & m) ^ e; // Changed: replaced constant 15 with variable m (=12)
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}