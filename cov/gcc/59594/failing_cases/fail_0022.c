
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];

int
main ()
{
  a = 5;
loop: // //###@@@### Added label
  if (a < 0)
    goto done; // //###@@@### Jump out when finished
  b[a + 1] = b[a];
  b[a] = 1;
  a--; // //###@@@### Decrement inside loop body instead of for-header
  goto loop; // //###@@@### Repeat
done: // //###@@@### Label for loop exit
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}