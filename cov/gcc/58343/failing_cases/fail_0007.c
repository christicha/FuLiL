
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
    goto lbl; 
  }

  /* CHANGE: inserted a loop (while) statement in the statement body, reusing variables a and b.
     A bounded counter is used so the loop always terminates and no undefined behavior occurs. */
  {
    int i = 0;
    while (i < 3 && b)
    {
      a++;      /* reuse variable a */
      i++;
    }
    b = b + i;  /* reuse variable b */
  }

  return 0;
}