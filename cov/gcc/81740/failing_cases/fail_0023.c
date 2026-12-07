
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;
int k = 2; /* CHANGED: added variable k to replace constant 2 in a[2][5] */





int main() {
  a[k][5] = b = 4; /* CHANGED: replaced constant 2 with variable k */
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++)
      a[c + 1][b + 2] = a[c][b + 1];
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}