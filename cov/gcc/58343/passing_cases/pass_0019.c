
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  /* CHANGED: replaced the goto-lbl infinite loop with a bounded while loop
     that reuses variables a and b. This keeps the program well-defined. */
  if (b && a)
  {
    while (a > 0)
    {
      a--;
      b = b + a;
    }
  }

  return 0;
}