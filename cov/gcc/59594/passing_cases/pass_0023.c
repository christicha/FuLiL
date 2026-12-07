
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];


int
main ()
{
  for (a = 5; a >= 0; a--)
    {
      /* Changed: added goto to skip the shift assignment on first iteration */
      if (a == 5)
        goto skip_shift;
      b[a + 1] = b[a];
    skip_shift:
      b[a] = 1;
    }
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}