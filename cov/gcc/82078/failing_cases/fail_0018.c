
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0 {
  signed f4;
  signed f9 : 5;
} a[6][5], b = {2};
int c, d;

/* added: helper function used to make a function call inside fn1 */
int fn2(int x) {
  return x + 1;
}

int fn1() {
  struct S0 e[5][5];
  struct S0 f;
  b = f = e[2][5] = a[5][0];
  /* added: function call statement so the body contains a call */
  c = fn2(c);
  if (d)
    ;
  else
    return f.f9;
  e[c][45] = a[4][4];
  /* added: call a function in the statement body while reusing c */
  c = fn2(c);
  return 0; /* added: ensure fn1 returns a value on all paths */
}

int main() {
  fn1();
  printf("%d\n", b.f4); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}