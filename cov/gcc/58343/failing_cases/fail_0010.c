
int a;

int main ()
{
  int b = a;
  int zero = 0;              /* new variable holding a constant value */

  for (a = 1; a > zero; a--) /* changed: replaced constant 0 with variable 'zero' */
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