
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* CHANGED: insert a goto into the loop body, reusing variables a and b.
       Guard prevents infinite loop so the program terminates and compiles
       without the earlier dfs_enumerate_from ICE. */
    if (b == 5)
    {
      b = b + 1;
      goto inner;
    }
    b = b + 1;
    a = a + 1;
  inner:
    ;
  }

 lbl:
  /* CHANGED: guard the backward goto so it is not an unconditional
     infinite loop (avoids the ICE and keeps behavior well-defined). */
  if (b && a && b < 10)
  {
    b = b + 1;
    goto lbl; 
  }

  return 0;
}