
int a;

/* Added a helper function to be called in the loop body */
void helper(void)
{
  /* empty helper; reuses no new globals */
}

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    helper();   /* changed: inserted a function call in the statement body */
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}