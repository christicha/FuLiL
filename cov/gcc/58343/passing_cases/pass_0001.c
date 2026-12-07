
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  if (b || a)  /* changed && to || */
  {
    goto lbl; 
  }

  return 0;
}