
int a;
unsigned int b;

/* Added a helper function to be called from fn1 */
static int helper (int x)
{
  return x + 1;
}

static void fn1 (int c)
{ 
  /* Inserted a call to helper; reuse variable a to store its result */
  a = helper (c);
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