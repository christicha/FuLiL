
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
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  // CHANGED: inserted a while loop reusing variables c and d.
  // Note: the loops above leave i==8, so we reset i first to keep a valid access.
  i = 0;
  while (i < 8) {
    c = d;               // reuse c and d
    for (d = 0; d < 10; d++)
      a[i][d] += c;      // still just arithmetic on existing values
    i++;
  }
  return 0;
}