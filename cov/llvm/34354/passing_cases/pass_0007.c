
int a;
unsigned int b;

static void fn1 (int c)
{ 
  if (!(-a & ((--b >> 1) + 2)))
  {
    __builtin_abort ();
  }
}

int main ()
{ 
  a = 2; // Changed: `a` now holds the value used in fn1's check
  fn1 (2);
  return 0;
}