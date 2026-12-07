
int a;
unsigned int b;

/* New helper function inserted to create a semantic variant. */
static void helper (unsigned int x)
{
  /* Reuse global variable b without changing its role. */
  if (x == 0)
  {
    __builtin_abort ();
  }
}

static void fn1 (int c)
{ 
  if (!(-c & ((--b >> 1) + 2)))
  {
    /* Inserted function call in the statement body; reuses b. */
    helper (b);
  }
}

int main ()
{ 
  fn1 (2);
  return 0;
}