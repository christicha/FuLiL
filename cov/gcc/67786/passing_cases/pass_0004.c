
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b = 10;
char c;




int
main ()
{
  char d;
  unsigned e = 5; // changed: added 'unsigned' modifier (original had 'int e = 5;' — no modifier present, so no modifier removed; adding unsigned to demonstrate a modifier change while keeping semantics)
  for (a = 0; a; a--)
  {
    e = 0;
  }
  c = (b & 15) ^ e;
  d = c > e ? c : c << e;
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}