
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;




int
main ()
{
  char d;
  int e = 5;
  a = 1;
  goto skip;               /* added: jump past the loop body once */
  for (a = 0; a; a--)
  {
    e = 0;
  }
skip:                      /* added: landing point for the goto */
  a = 0;                   /* added: restore a used by the loop */
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}