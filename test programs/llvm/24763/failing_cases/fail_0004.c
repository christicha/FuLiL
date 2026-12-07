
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
  /* Changed: inserted a loop that repeatedly assigns b via fn1(a).
     The final iteration keeps b == fn1(a) so the behavior is unchanged. */
  for (int i = 0; i < 1; i++)
  {
    b = fn1 (a);
  }

  if (b != -1)
  {
    __builtin_abort ();
  }

  return 0;
}