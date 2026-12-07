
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
  /* Changed: replaced the ternary expression with an if/goto construct
     that reuses the existing variable j as a label target guard. */
  if (e < j)
    goto assign_e;
  i = e << 1;
  goto done;
assign_e:
  i = e;
done:
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}