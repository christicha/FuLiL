
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      int k = 0; /* added: local counter for inner loop */
      for (k = 0; k < 1; k++) /* added: inner loop wrapping original body */
        {
          b[a + 1] = b[a];
          b[a] = 1;
        }
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}