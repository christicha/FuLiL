
int a;

int main ()
{
  int b = a; 

  /* Changed: loop variable changed from 'a' to 'b' */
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