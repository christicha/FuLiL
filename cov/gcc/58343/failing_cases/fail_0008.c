
int a;

int main ()
{
  unsigned int b = a; /* changed: added 'unsigned' modifier to b */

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