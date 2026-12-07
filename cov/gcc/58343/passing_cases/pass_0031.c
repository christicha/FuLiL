
int a;
int c = 1;   /* CHANGED: added global variable c, previously the loop used constant 1 */

int main ()
{
  int b = a; 

  for (a = c; a > 0; a--)   /* CHANGED: replaced constant 1 with variable c */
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