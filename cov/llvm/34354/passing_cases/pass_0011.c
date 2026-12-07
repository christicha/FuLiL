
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
  int x = 3; /* changed: replaced constant 2 with variable x initialized to 3 */
  fn1 (x);
  return 0;
}