
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      /* CHANGED: added a branch that conditionally skips the shift/assign
         for one particular iteration, altering the resulting b[1] value */
      if (a == 2)
        {
          b[a + 1] = b[a];
        }
      else
        {
          b[a + 1] = b[a];
          b[a] = 1;
        }
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}