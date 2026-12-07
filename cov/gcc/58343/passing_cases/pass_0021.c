
int a;

int main ()
{
  volatile int b = a;  /* changed: added 'volatile' qualifier to b */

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