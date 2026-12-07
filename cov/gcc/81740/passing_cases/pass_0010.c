
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;

void set_elem(int row, int col, int val) {
  if (row >= 0 && row < 8 && col >= 0 && col < 10)
    a[row][col] = val;
}

int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++)
      set_elem(c + 1, b + 2, a[c][b + 1]); /* CHANGED: replaced assignment with function call reusing vars */
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}