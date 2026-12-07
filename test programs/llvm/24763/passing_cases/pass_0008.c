
char a = -1;
int b;







int
fn1 (int p1)   /* changed: removed 'short' return type modifier, now returns int */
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