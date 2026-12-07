
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ; /* changed: added a loop inside the loop body, reusing variable a */
    int i;
    while (a) /* changed: new while loop reusing a */
    {
      i = 0;
      if (i) /* changed: prevents infinite execution / UB */
        break;
      break;
    }
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}