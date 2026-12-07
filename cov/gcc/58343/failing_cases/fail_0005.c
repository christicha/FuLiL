
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a = 0)   // changed: removed post-decrement unary operator on 'a', replaced with assignment to terminate loop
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