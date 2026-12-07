
int a; /* CHANGED: no modifier was present to remove; left as int */

int main ()
{
  int b = 0; /* CHANGED: was "int b = a;" — removed UB (uninitialized read).
                Note: no long/short/signed/unsigned modifier existed in input
                to remove, so this is the minimal UB-free variant. */

  for (a = 1; a > 0; a--)
  {
    ;
  }

 lbl:
  if (b && a) /* b == 0 keeps this false; loop also terminates */
  {
    goto lbl;
  }

  return 0;
}