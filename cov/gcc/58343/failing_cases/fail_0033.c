
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    ; /* changed: body unchanged, but we still insert a goto below */
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  /* changed: inserted a labelled empty statement and a goto statement
     reusing existing variables (a, b).  The goto jumps forward over
     a harmless empty statement to a label placed right before the
     return, so it never executes in a way that changes the original
     semantics: it is only reached when b==0 (since if b is nonzero the
     preceding if/goto-lbl loop never falls through here), and it just
     skips an empty statement. */
  if (b == 0)
  {
    goto skip;
  }
 skip:
  ;

  return 0;
}