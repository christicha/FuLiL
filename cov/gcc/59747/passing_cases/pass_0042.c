
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[6];
int b;
int c = 1;
int d;
short e;




void
fn1 (int p)
{
  b = a[p];
}

int
main ()
{
  a[0] = 1;
  if (c)
  {
    e--;
  }
  d = e;
  long long f = e;
  /* //###@@@### Added a goto-based loop that reuses f and b to drive the index
     computation, replacing the single direct call. */
  f = (f >> 56) & 1;
loop:
  b = (int) f;            /* reuse b as loop counter carrier */
  if (b < 0)              /* never true for our value, but keeps structure */
    goto done;
  fn1 ((int) f);
  f = -1;                 /* ensure the loop terminates after one iteration */
  goto loop;
done:
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}