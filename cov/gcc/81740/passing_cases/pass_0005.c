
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
  for (; i < 8; i++) {
    c = 0; // CHANGED: replaced variable d with existing variable c in this loop
    for (; c < 10; c++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}