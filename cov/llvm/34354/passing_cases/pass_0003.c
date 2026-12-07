
int a;
unsigned int b;

static void fn1 (int c)
{ 
  // Added a loop that modifies b before the original check
  for (int i = 0; i < 1; i++)
  {
    b = 1;
  }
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