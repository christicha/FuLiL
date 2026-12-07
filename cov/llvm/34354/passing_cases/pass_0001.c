
int a;
unsigned int b;

/* Removed the 'static' qualifier from fn1 (was: static void fn1 (int c)) */
void fn1 (int c)
{ 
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