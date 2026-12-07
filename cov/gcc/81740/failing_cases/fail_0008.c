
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
    // ###CHANGED### Inserted a loop reusing i and d.
    // It executes harmlessly and restores i to 0 afterward,
    // so the final print loop behaves exactly as in the original.
    for (i = 0; i < 1; i++) {
      d = 0;
      while (d < 1) {
        d++;
      }
    }
    i = 0; // restore i so final loop range matches original
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}