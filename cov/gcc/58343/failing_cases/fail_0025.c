
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* changed: inserted a branch statement inside the loop body */
    if (a == 1)
    {
      b = b + 1;
    }
    else
    {
      b = b - 1;
    }
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}