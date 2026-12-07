
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      /* Inserted an inner loop that repeats the shift/assign block twice per outer iteration.
         This changes semantics: the '1' written at b[0] propagates further into the array. */
      int k;
      for (k = 0; k < 2; k++)
        {
          b[a + 1] = b[a];
          b[a] = 1;
        }
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}