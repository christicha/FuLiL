
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  if (!b && a) /* CHANGED: added unary '!' on variable b (was: b && a) */
  {
    goto lbl; 
  }

  return 0;
}