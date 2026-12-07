
int a;
unsigned int b;   /* CHANGED: removed the `volatile` qualifier from this variable (it was `volatile unsigned int b;`) */







static void fn1 (int c)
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