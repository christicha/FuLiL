
int a;

int main ()
{
  int b = a; 

  for (a = b; a > 0; a--)   /* Changed: constant 1 replaced with variable b */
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