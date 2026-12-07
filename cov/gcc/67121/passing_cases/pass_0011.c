
int a[6];
int b;
int c = 226;
int d;
int e;
int f;
char g;

void
fn1 (int p1)
{
  b = a[p1];
}

int
main ()
{
  a[0] = 1;
  for (f = 0; f < 9; f++)
    {
      char h = c;
      int i = 1;
      g = h < 0 ? h : h >> i;
      e = g;
      d = 1;                     // //###@@@### CHANGED: replaced for-loop init with explicit assignment
    loop_body:                   // //###@@@### CHANGED: added goto label
      if (d)                     // //###@@@### CHANGED: inserted goto statement body reusing variable d
        {
          goto loop_end;
        }
      goto loop_end;             // //###@@@### CHANGED: goto to skip loop body equivalent
    loop_end:                    // //###@@@### CHANGED: added end label
      ;
    }
  fn1 (g >> 8 & 1);

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}