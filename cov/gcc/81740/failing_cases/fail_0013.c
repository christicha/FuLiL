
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
  /* Changed: inserted a while loop in the statement body that reuses variable d
     to zero out the first row of a before printing. */
  d = 0;
  while (d < 10) {
    a[0][d] = 0;
    d++;
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}