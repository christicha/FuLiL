
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      /* CHANGED: inserted a loop that copies each element forward, replacing
         the two sequential assignments. This reuses `a` as the loop bound and
         performs equivalent work: element a moves to a+1, then element a=1. */
      int i;
      for (i = a; i <= a; i++)
        {
          b[i + 1] = b[i];
          b[i] = 1;
        }
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}