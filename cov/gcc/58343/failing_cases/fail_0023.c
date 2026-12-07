
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; --a)  // Changed: replaced postfix decrement (a--) with prefix decrement (--a)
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