
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* Added: goto statement altering control flow, reusing a */
    if (a == 1)
    {
      a = 2;
      goto lbl;
    }
    continue;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}