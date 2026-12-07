
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;
char j = 0; // changed: j is now a global char variable instead of int j = 0 in main


int
main ()
{
  char i;
  h = e = d;
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}