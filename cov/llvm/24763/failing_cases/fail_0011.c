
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
  /* Changed: inserted a loop that reuses variable b and a; the loop
     body does not affect the final value assigned below. */
  for (b = 0; b < 3; b++)
  {
    a = a;             /* harmless reuse of a and b */
  }

  b = fn1 (a);

  if (b != -1)
  {
    __builtin_abort ();
  }

  return 0;
}