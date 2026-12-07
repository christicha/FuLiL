
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;

int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++) {
      if (c % 2 == 0) // //###@@@### CHANGED: inserted if branch reusing variable c
        a[c + 1][b + 2] = a[c][b + 1];
      else
        a[c + 1][b + 2] = a[c][b + 1] + 1;
    }
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}