
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  /* Changed: replaced variable 'b' with variable 'a' in the if condition */
  if (a && a)
  {
    goto lbl; 
  }

  return 0;
}