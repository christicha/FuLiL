
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    if (b)          /* inserted branch in the loop body */
    {
      a = a;        /* reuse variables */
    }
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}