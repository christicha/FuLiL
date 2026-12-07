
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0 {
  signed f4;
  signed f9 : 5;
} a[6][5], b = {2};
int c, d;




int fn1() {
  struct S0 e[5][5];
  struct S0 f;
  f = e[2][5] = a[5][0];   /* CHANGED: original had no unary operator on any
                              variable to remove; removed the leading "b = " link
                              of the assignment chain instead. Now b is not
                              overwritten by the zero-initialized a[5][0], so
                              b.f4 keeps value 2 instead of 0. */
  if (d)
    ;
  else
    return f.f9;
  e[c][45] = a[4][4];
}

int main() {
  fn1();
  printf("%d\n", b.f4); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}