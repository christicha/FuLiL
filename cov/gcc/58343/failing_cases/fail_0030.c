
int a;

/* Added a helper function that touches the global variable and its parameter. */
void helper(int x)
{
  a = a + x;
  if (a < 0)
  {
    a = 0;
  }
}

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  /* Insert a function call in the statement body area, reusing a and b. */
  helper(b);

  return 0;
}