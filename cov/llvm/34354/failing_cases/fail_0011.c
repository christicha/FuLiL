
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
  a = 2; /* changed: initialize a to 2 */
  fn1 (a); /* changed: replaced constant 2 with variable a */
  return 0;
}