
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
  if (h) // //###@@@### CHANGED: inserted branch; h == e == d != 0, so this is always taken
    i = e < j ? e : e << 1;
  else
    i = 0;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}