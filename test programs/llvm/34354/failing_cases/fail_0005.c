
int a;
unsigned int b;

static void fn1 (int c)
{ 
  /* Changed: inserted a branch and reused variables a and b.
     a is assigned from c, and the if checks a combined with c and b;
     then the original check runs as before. */
  a = c;
  if (a == c && b > 2u)
  {
    b++;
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