
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* CHANGED: inserted a goto statement in the loop body that jumps
       to a label placed after the loop, altering the control flow. */
    if (a == 1)
    {
      b = 1;
      goto after;   /* changed: skip remaining loop iterations */
    }
  }

after:
  if (b && a)
  {
    goto after; 
  }

  return 0;
}