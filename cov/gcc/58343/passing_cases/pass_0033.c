
int a;

int main ()
{
  int b = a; 

  /* Changed: removed the unary decrement operator (a--) from the for-loop
     update. The update clause is now empty and the loop body breaks out
     immediately, so the program still terminates with no undefined behavior. */
  for (a = 1; a > 0; )
  {
    break;
  }

 lbl:
  if (b && a)
  {
    goto lbl; 
  }

  return 0;
}