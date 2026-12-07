
int a;

int main ()
{
  short b = a; /* CHANGED: added 'short' modifier to variable b */

  for (a = 1; a > 0; a--)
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