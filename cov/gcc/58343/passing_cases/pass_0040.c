
int a;

int main ()
{
  int b = a;

  /* Changed: replaced the loop variable `a` with the existing global variable `b`
     so that loops use `b` instead of `a`. The original loop `for (a = 1; a > 0; a--)`
     would make `a` go from 1 to 0; here we instead set/use `b` but keep `a` unchanged
     so the program remains well-defined and semantically different. */
  for (b = 1; b > 0; b--)
  {
    ;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}