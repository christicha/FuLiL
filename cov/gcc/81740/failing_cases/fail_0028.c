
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
    d = 0;
    for (; d < 10; d++) { // //###@@@### KEEP THIS LINE
      if (d % 3 == 0) {   // //###@@@### inserted branch reusing d
        a[i][d] = a[i][d] + 1; // //###@@@### modify entry when d is multiple of 3
      }
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
    } // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}