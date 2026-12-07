
int a;

/* Added: a simple helper function that is called from within main */
int helper(int x)
{
  return x + 0;
}

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* Changed: inserted a function call in the statement body, reusing variable a */
    b = helper(a);
  }

 lbl:
  /* Changed: reuse b (assigned from helper) so the loop can terminate instead of looping forever */
  if (b && a)
  {
    b = 0;
    goto lbl; 
  }

  return 0;
}