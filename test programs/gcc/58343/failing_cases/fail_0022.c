
/* CHANGED: removed 'volatile' qualifier from variable 'a' (was: volatile int a;) */

int a;

int main ()
{
  int b = a; 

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