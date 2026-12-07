
char a = -1;
int b;




/* removed the 'short' modifier from the return type of fn1 */
int
fn1 (int p1)
{
  return p1 >> 1;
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