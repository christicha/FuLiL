
int a;

int main ()
{
  int b = a; 

  for (b = 1; b > 0; b--)   // CHANGED: replaced loop variable 'a' with 'b'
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