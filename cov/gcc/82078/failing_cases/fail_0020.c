
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0 {
  signed f4;
  signed f9 : 5;
} a[6][5], b = {2};
int c, d;




int fn1() {
  struct S0 e[5][5];
  struct S0 f;
  // Changed: added a loop that iterates using existing variable c,
  // reusing e[2][5] and a[5][0] as the assignment target/source.
  for (c = 0; c < 1; c++)
    e[2][5] = a[5][0];
  b = f = e[2][5];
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