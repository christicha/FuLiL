
/* Changed: removed the 'int' type specifier on global 'a', making it an
   implicit-int declaration (no long/short/signed/unsigned modifier existed,
   so we relax the explicit 'int' specifier instead). */
a;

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