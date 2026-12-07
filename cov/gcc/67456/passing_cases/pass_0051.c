
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  i = e < j ? e : e + 1; // changed binary operator '<<' to '+' (e << 1 -> e + 1); avoids UB and keeps signed char result in range
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}