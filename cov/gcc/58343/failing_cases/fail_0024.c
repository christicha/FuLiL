
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* CHANGE: added an if-statement inside the loop body that reuses a and b */
    if (a > b)
    {
      b = a;   /* CHANGE: update b when a is greater, affecting later loop-condition logic */
    }
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}