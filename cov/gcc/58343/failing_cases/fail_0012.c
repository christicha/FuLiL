
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* Changed: added goto statement in loop body */
    if (a == 1)
    {
      goto lbl;
    }
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}