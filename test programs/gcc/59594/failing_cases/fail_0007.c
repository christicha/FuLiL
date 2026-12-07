
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];

int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      /* changed: added a while loop to shift each element up by one
         repeatedly before assigning b[a] = 1 */
      int k = 1;
      while (k > 0)
        {
          b[a + k] = b[a + k - 1];
          k--;
        }
      b[a] = 1;
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}