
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
    /* ADDED: a bounded loop inside the if body that reuses variables a and b
       without changing the control flow (b && a is always false here since
       a == 0 after the previous loop, so this body is effectively dead,
       but the loop keeps the program valid and UB-free). */
    int i;
    for (i = 0; i < 1; i++)
    {
      b = b;
    }
    goto lbl; 
  }

  return 0;
}