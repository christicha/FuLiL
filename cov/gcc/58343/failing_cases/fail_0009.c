
int a;

// Added: helper function that can modify variables
void helper(int *x, int *y)
{
  *x = *x + *y;
}

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    helper(&a, &b);  // Changed: inserted function call in loop body
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}