
int printf (const char *, ...);

int a, b = 7;
char c;

int main ()
{
 lbl: 
  {
    int *d = &b;
    *d &= 1;
    // Inserted a goto that jumps to a new label after the loop body,
    // reusing variables and avoiding an infinite loop / UB.
    if (a)
      goto done;
    c--;
    if (a)
      ;
    else if (c)
      goto lbl;
  }
 done:; // New label target for the inserted goto
  printf ("%d\n", b);
  return 0;
}