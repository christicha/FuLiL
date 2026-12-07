
int a;
unsigned int b;







static void fn1 (int c)
{ 
  /* Changed: inserted a for loop that iterates once, exercising the same condition */
  for (int i = 0; i < 1; i++)
  {
    if (!(-c & ((--b >> 1) + 2)))
    {
      __builtin_abort ();
    }
  }
}

int main ()
{ 
  fn1 (2);
  return 0;
}