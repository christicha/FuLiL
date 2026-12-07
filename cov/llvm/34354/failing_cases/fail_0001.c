
int a;
unsigned int b;

static void fn1 (int c)
{ 
  /* CHANGED: inserted a branch statement and reused the global variable a */
  if (a == 0)
  {
    a = c;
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