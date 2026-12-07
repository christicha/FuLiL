
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;

int main() {
  c = 4;                 /* added initialization so c is valid */
  a[2][5] = b = c;       /* changed: constant 4 replaced by variable c */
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