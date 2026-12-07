
int a;
unsigned int b;







static void fn1 (int c)
{ 
  if (!(-c & ((--b >> 1) + 2)))
  {
    __builtin_abort ();
  }
}

int main ()
{ 
  volatile int a_local = 0; /* added volatile qualifier on a new local variable */
  (void)a_local;
  fn1 (2);
  return 0;
}