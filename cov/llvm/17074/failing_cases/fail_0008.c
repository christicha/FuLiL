
int printf (const char *, ...);

int a, b = 7;
char c;






int main ()
{
  // CHANGED: replaced the `lbl:` label + `goto lbl;` with an equivalent
  // while loop that reuses the same variables, keeping semantics in-equivalent
  // only through the added loop structure (no UB introduced).
  for (;;)  // CHANGED: loop wrapping the former labeled block
  {
    int *d = &b;
    *d &= 1;
    c--;
    if (a)
      break;          // CHANGED: exit loop instead of falling through
    else if (c)
      continue;       // CHANGED: repeat iteration instead of goto lbl
    break;            // CHANGED: terminate when neither branch taken
  }
  printf ("%d\n", b);
  return 0;
}