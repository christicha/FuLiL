
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;


int side_effect (int x, char y) // //###@@@### NEW FUNCTION, ADDED
{
  c = (char) (x + y); // //###@@@### reuses globals c (write) and reads params
  return x - y;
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
  e = e + side_effect (b, c); // //###@@@### INSERTED CALL, reuses e, b, c
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}