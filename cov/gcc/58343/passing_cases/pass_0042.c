
int a;

int main ()
{
  int b = a; 

  /* CHANGED: replaced loop condition variable a with variable b */
  for (a = 1; b > 0; a--)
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