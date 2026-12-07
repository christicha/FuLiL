
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;
int n = 8; // added: variable replacing constant 8 in loop bound



int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++)
      a[c + 1][b + 2] = a[c][b + 1];
  }
  for (; i < n; i++) { // changed: constant 8 replaced by variable n (== 8)
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}