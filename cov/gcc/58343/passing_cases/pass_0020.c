
int a;

int main ()
{
  int b = a; 

  // changed: removed unary operator '--' on variable 'a' in the for loop increment
  for (a = 1; a > 0; a)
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