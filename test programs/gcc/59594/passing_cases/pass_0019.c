
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      b[a + 1] = b[a];
      b[a] = b[0];   /* CHANGED: replaced the literal '1' with the existing variable b[0] */
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}