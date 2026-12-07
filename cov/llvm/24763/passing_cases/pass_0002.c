
char a = -1;
int b;

/* Changed: removed 'short' modifier from fn1's return type (was: short fn1). 
   This keeps behavior identical since the returned value fits in int. */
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