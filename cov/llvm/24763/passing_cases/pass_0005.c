
char a = -1;
int b;







int
fn1 (int p1)        /* Changed: removed the 'short' modifier from the return type */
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