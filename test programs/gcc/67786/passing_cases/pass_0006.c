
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
  // ### changed: inserted a while loop that reuses 'a' and 'e'
  a = 2;
  while (a > 0)
  {
    e -= a;   // e becomes 5 - 2 - 1 = 2
    a--;
  }
  // ### end of inserted loop
  c = (b & 15) ^ e;          // 10 ^ 2 = 8
  d = c > e ? c : c << e;    // 8 > 2 true -> d = 8
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}