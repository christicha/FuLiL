
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;

/* inserted helper function; takes/returns char to reuse variables */
char
pick (char a, char b)
{
  return a < b ? a : (char)(a << 1);
}

int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  i = pick (e, (char) j); /* changed: replaced ternary with function call */
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}