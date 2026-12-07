
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;




int
main ()
{
  char d;
  int e = 5;
  for (a = 0; a; a--)
  {
    goto loop_body; // //###@@@### inserted goto
loop_body:
    e = 0;
  }
  c = (b & 15) ^ e;
  goto finalize; // //###@@@### inserted goto
finalize:
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}