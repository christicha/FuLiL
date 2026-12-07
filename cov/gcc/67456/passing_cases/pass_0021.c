
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  volatile int j = 0; // inserted 'volatile' qualifier on j
  h = e = d;
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}