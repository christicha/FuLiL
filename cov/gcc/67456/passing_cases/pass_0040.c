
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
  i = d < j ? e : e << 1; // changed: e -> d in the comparison (short instead of char)
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}