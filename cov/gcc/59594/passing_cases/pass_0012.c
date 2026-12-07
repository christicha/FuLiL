
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];

int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      // CHANGED: added goto to skip the shift step when a == 0
      if (a == 0)
        goto skip_shift;
      b[a + 1] = b[a];
      b[a] = 1;
      continue;
    skip_shift:
      b[a] = 1;
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}