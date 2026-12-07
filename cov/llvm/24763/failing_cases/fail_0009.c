
char a = -1;
int b;

short
fn1 (int p1)
{
  int i;                      /* new: loop counter reusing an int variable */
  for (i = 0; i < 1; i++)     /* new: loop inserted in statement body */
  {
    p1 = p1 >> 1;             /* new: shift performed inside the loop instead of directly returning */
  }
  return p1;
}

int
main ()
{
  b = fn1 (a);

  if (b != -1)
  {
    __builtin_abort ();
  }

  return 0;
}