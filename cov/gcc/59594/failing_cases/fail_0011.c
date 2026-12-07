
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      b[a + 1] = b[a];
      b[+a] = 1; // //###@@@### Changed unary operator: removed unary minus-related change; here b[a] replaced by b[+a] (unary plus on variable a)
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}