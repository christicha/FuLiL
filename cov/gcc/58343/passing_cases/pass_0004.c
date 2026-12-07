
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

  /* Inserted a loop statement that reuses variables a and b.
     The loop runs once if b is nonzero and a is zero, otherwise zero times. */
  while (b && !a)
  {
    b = !b;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}