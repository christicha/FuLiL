
int a;
unsigned int b;

static void fn1 (int a)          /* changed: parameter name 'c' replaced with existing variable 'a' */
{ 
  if (!(-a & ((--b >> 1) + 2)))  /* changed: 'c' -> 'a' */
  {
    __builtin_abort ();
  }
}

int main ()
{ 
  fn1 (2);
  return 0;
}