
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      b[a] = b[a + 1];   /* CHANGED: was b[a+1] = b[a]; now reads from the right neighbor instead of copying left */
      b[a + 1] = 1;      /* CHANGED: was b[a] = 1; now sets the right neighbor to 1 */
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}