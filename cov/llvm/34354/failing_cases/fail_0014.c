
int a;
unsigned int b;

static void fn1 (int c)
{ 
  int i;  /* new variable for loop */
  for (i = 0; i < 1; i++)  /* inserted loop */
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