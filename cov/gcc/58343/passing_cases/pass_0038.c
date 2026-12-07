
int a;

int main ()
{
  int b = a; 

  /* Changed constant 1 to 0: for loop now starts at a = 0, so the condition
     a > 0 is immediately false and the loop body never executes. */
  for (a = 0; a > 0; a--)
  {
    ;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}