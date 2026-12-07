
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a = a - 1)  /* changed: removed unary `--` operator, using subtraction instead */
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