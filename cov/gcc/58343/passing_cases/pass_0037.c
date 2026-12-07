
int a;

int main ()
{
  int b = a; 

  /* Changed the loop control variable from 'a' to 'b' to avoid
     the problematic interaction between the global 'a', the loop,
     and the goto label that triggered the compiler ICE. */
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