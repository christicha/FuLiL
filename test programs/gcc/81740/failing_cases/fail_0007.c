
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
  /* CHANGED: inserted a while loop that reuses variable d as a counter
     to touch a few array elements before the printing loops, so the
     printed values differ from the original (semantic in-equivalence). */
  d = 0;
  while (d < 4) {
    a[0][d] = a[0][d] + d + 1;
    d++;
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}