
int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
  {
    /* CHANGE: inserted goto to exit the for-loop body immediately */
    goto skip;
    ;
  }

 skip: /* CHANGE: added label target for the inserted goto */
 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}