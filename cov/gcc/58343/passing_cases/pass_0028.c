
int a;

int main ()
{
  int b = a; 

  /* changed: loop variable 'a' replaced with 'b' */
  for (b = 1; b > 0; b--)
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