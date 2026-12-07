
int a;

/* Added a helper function to be called inside the loop body */
int helper(int x)
{
  return x + 1;
}

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    helper(a); /* Added function call reusing variable a in the statement body */
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}