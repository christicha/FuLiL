
int *a;
int b;
int **c = &a;
int d;





unsigned
fn1 (int p1, int p2)
{
  return p1 + p2;
}

void
fn2 (unsigned char p)
{
  int i;                        /* new variable added */
  *c = &b;
  *a = 0;                       /* initialize before loop */
  for (i = 0; i < 1; i++)       /* inserted loop */
  {
    *a = *a + (p > fn1 (p, d | -2));  /* accumulate inside the loop */
  }
}

int
main ()
{
  fn2 (2);

  if (b != 1)
  {
    __builtin_abort ();
  }

  return 0;
}