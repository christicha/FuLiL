
int a;

int main ()
{
  int b = a; 

  /* Changed: removed the unary decrement operator ('a--') that was in the
     for-loop update clause. The for loop now has an empty update expression. */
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