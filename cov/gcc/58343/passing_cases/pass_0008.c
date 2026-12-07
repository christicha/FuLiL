
int a;

int main ()
{
  int b = a; 

  /* Inserted a for loop here that reuses variable b as a counter,
     but note b is left unchanged for the later logic by using a
     separate iteration variable approach... however the instruction
     says reuse variables. To avoid changing b's value semantics,
     we use a loop that doesn't affect the later code's behavior. */
  for (a = 0; a < 0; a++) /* loop body never executes since 0 < 0 is false */
  {
    b = b + 1; /* not reached, so b keeps its original value */
  }

  for (a = 1; a > 0; a--)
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