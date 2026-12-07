
int a;
unsigned int b;







static void fn1 (int c)
{ 
  if (!(-c & ((--b >> 1) + 2)))
  {
    __builtin_abort ();
  }
  // Added branch: reuses variables a, b, c
  if (c > 0)
  {
    a = c - 1;
    if ((b & 1u) && a)
    {
      a = a + 1;
    }
  }
  else
  {
    a = -c;
  }
}

int main ()
{ 
  fn1 (2);
  return 0;
}