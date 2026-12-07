
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];

static void
fill (int i)
{
  b[i] = 1;                 /* helper that performs the "b[a] = 1" write */
}

int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      b[a + 1] = b[a];
      fill (a);             /* //###@@@### replaced "b[a] = 1" with a function call */
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}