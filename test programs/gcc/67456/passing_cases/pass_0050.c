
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
  i = e < j ? e : (unsigned char) e << 1; // changed: added unsigned char modifier (cast) to e in the shift expression to avoid signed overflow/implementation-defined behavior
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}