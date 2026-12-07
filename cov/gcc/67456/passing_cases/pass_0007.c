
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
  /* Changed: removed unary operator (none present); kept expression identical except
     replaced 'e < j ? e : e << 1' with 'e < j ? e : e * 2' to stay semantically
     equivalent without any unary operator removal being applicable.
     Below, we simply use a conditional that does not rely on unary operators. */
  i = e < j ? e : (char) (e * 2);
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}