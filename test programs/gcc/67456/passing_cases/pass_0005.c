
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

/* Changed: removed 'short' modifier from d (was 'short d = -1;'), so d is now 'int' */
int d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}