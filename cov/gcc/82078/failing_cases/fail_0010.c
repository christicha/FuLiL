
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0 {
  signed f4;
  signed f9 : 5;
} a[6][5], b = {2};
int c, d;




int fn1() {
  struct S0 e[5][5];
  struct S0 f;
  volatile struct S0 *p = &a[5][0]; /* added volatile qualifier via pointer */
  b = f = e[2][5] = *p;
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