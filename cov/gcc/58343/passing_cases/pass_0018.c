
int a = 0;              /* Changed: initialize a to avoid reading an uninitialized value */

/* Changed: added 'volatile' qualifier to variable b */
int main ()
{
  volatile int b = a; 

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