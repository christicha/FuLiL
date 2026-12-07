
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

  /* //###@@@### Changed: hoisted variables out of for-init and inserted a goto statement bubble-sort */
  {
    int i, j, tmp, n;
    n = 6;
    i = 0;
    goto check_outer;
  outer:
    j = 0;
  check_inner:
    if (j < n - 1 - i)
      goto do_swap;
    goto next_outer;
  do_swap:
    if (a[j] > a[j + 1])
    {
      tmp = a[j];
      a[j] = a[j + 1];
      a[j + 1] = tmp;
    }
    j++;
    goto check_inner;
  next_outer:
    i++;
  check_outer:
    if (i < n - 1)
      goto outer;
  }

  fn1 ((f >> 56) & 1);
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}