
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;
const int e_fixed = 5; // new const variable used to drive loop and computation deterministically
volatile int e_vol = 5; // inserted volatile qualifier example (not strictly needed but illustrates qualifier insertion)




int
main ()
{
  char d;
  int e = e_fixed;
  for (a = 0; a; a--)
  {
    e = 0;
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}