
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;





int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++)
      a[c + 1][b + 2] = a[c][b + 1];
  }
  for (; d < 8; d++) { // CHANGED: 'i' replaced with 'd'
    i = 0; // CHANGED: 'd' replaced with 'i' for inner loop init
    for (; i < 10; i++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}