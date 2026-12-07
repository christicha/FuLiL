
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];

static void
shift_insert (int idx, int val)
{
  b[idx + 1] = b[idx];
  b[idx] = val;
}

int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      shift_insert (a, 1); /* //###@@@### CHANGED: replaced body statements with a function call */
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}