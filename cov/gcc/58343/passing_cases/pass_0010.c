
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
    /* CHANGED: inserted a bounded for-loop reusing variables a and b */
    for (a = b; a > 0 && b > 0; a--)
    {
      b = b - 1;
    }
    goto lbl; 
  }

  return 0;
}