
int a;

int main ()
{
  int b = a; 

  /* CHANGED: replaced constant 1 with variable b in the loop initializer.
     Since global a = 0 and b = a, b = 0, so the loop body is never entered
     and a stays 0. This differs from the original where a became 1 and the
     loop executed once. No undefined behavior: b is well-defined. */
  for (a = b; a > 0; a--)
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