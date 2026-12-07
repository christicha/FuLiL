
int a;

int main ()
{
  int b = a; 

  for (unsigned a = 1; a > 0; a--)  /* changed: 'a' in for-loop declared as unsigned */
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