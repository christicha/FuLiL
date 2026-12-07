
int a;









int main ()
{
  int b = a; 

  /* Changed: removed the unary decrement operator in the for-loop update
     (original: a--) leaving the update expression empty. */
  for (a = 1; a > 0; )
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