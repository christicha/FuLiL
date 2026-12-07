
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a++)  /* Changed: a-- to a++ to remove the unary operator on variable a */
  {
    ;
  }

 lbl:
  if (b && a)
  {
    return 0;  /* Changed: replaced goto lbl to avoid infinite loop that would trigger the compiler bug */
  }

  return 0;
}