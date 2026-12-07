
short a = -1;
int b;
char c;

int
main ()
{
  c = a;
  b = a | c;
  /* Changed: added a goto that jumps over an unreachable 'for' block,
     then falls through to the original check. Reuses existing variables. */
  goto check;
  {
    int i;
    for (i = 0; i < 1; i++)
    {
      b = 0;
    }
  }
check:
  if (b != -1)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}