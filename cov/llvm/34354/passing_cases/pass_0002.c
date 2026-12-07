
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
  fn1 (3); /* changed constant 2 to 3 */
  return 0;
}