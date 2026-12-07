
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  /* Changed: replaced 'b' with 'a' in the condition of the if statement */
  if (a && a)
  {
    goto lbl; 
  }

  return 0;
}