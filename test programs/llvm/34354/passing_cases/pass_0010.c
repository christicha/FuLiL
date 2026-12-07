
int a;
unsigned int b;

static void fn1 (int c)
{ 
  /* changed '+' to '-' in the expression below */
  if (!(-c & ((--b >> 1) - 2)))
  {
    __builtin_abort ();
  }
}

int main ()
{ 
  fn1 (2);
  return 0;
}