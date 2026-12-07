
int a;

int main ()
{
  int b = a; 

  for (a = 2; a > 0; a--)  /* changed constant 1 to 2 */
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