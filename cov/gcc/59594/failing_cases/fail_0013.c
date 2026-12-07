
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];

static void
shift_and_fill (int idx)   /* //###@@@### inserted helper function */
{
  b[idx + 1] = b[idx];
  b[idx] = 1;
}

int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      shift_and_fill (a);   /* //###@@@### replaced body with function call */
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}