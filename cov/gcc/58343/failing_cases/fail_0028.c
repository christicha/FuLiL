
int a;

/* added: a simple function that uses the global variable `a`
   and returns its value, so it can be called from the loop body */
int touch (void)
{
  return a;
}

int main ()
{
  int b = a; 

  /* changed: inserted a call to `touch()` in the for-loop body
     (reusing the existing variables) instead of the empty statement */
  for (a = 1; a > 0; a--)
  {
    (void) touch ();
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}