
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

int main ()
{
  for (b = 0; b < 2; b++)
    {
      // //###@@@### Changed: insert a goto that jumps over the assignment
      goto skip;
    skip_landing:
      a[0] = 1;
      a[b] = 0;
      continue;
    skip:
      // //###@@@### Changed: reuse b, then redirect to skip_landing
      b = b;
      goto skip_landing;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}