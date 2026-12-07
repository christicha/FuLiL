
char a = -1;
int b;

short
fn1 (int p1)
{
  return p1 >> 1;
}

int
main ()
{
  /* Changed: inserted a for loop that reuses variable b and adds
     extra calls to fn1 without changing the final observable result. */
  int i;
  for (i = 0; i < 3; i++)
  {
    b = fn1 (a);
    b += 0;
  }

  b = fn1 (a);

  if (b != -1)
  {
    __builtin_abort ();
  }

  return 0;
}