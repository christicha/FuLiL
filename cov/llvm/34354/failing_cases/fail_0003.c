
int a;
unsigned int b;







static void fn1 (int c)
{ 
  // inserted a loop that executes exactly once; it reuses variable a and keeps
  // the original condition check intact
  for (a = 0; a < 1; a++)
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