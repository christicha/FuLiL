
int a;
unsigned int b;







static void fn1 (int c)
{ 
  goto check;                      /* inserted goto statement */
check:                             /* label for the goto */
  if (!(-c & ((--b >> 1) + 2)))
  {
    __builtin_abort ();
  }
}

int main ()
{ 
  fn1 (2);
  return 0;
}