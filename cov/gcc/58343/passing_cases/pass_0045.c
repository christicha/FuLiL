
int a;

int main ()
{
  int b = a; 

  /* Changed: loop initialization constant 1 replaced with variable a (which is 0 at this point,
     being a global variable), so loop condition a > 0 is false and loop body never executes. */
  for (a = a; a > 0; a--)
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