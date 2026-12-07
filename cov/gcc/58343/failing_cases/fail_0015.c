
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a -= 1) /* changed: replaced unary postfix decrement a-- with compound assignment a -= 1 */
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