
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  if (b && !a)   /* changed: unary operator applied to variable a (!a instead of a) */
  {
    goto lbl; 
  }

  return 0;
}