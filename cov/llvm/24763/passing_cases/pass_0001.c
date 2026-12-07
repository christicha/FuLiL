
char a = -1;
int b;







short
fn1 (int p1)
{
  return p1 >> 1;
}

int
main ()
{
  /* inserted a loop before the assignment; it reuses a and b without altering their final values */
  int i;
  for (i = 0; i < 3; i++)
  {
    b = i;           /* reuse b inside the loop body */
    a = (char) i;    /* reuse a inside the loop body; overwritten below */
  }
  a = -1;            /* restore a so the original computation is preserved */

  b = fn1 (a);
  
  if (b != -1)
  {
    __builtin_abort ();
  } 

  return 0;
}