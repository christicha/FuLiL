
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0; 
  volatile char *pe = &e; // //###@@@### added pointer to a volatile char qualifier
  h = *pe = d;
  i = *pe < j ? *pe : *pe << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}