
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
  /* changed: added an extra loop reusing i and d before the output loop */
  for (i = 0; i < 2; i++) {
    d = 0;
    while (d < 3) {
      a[i][d] = a[i][d] + 1;
      d++;
    }
  }
  i = 0; /* reset i so the original output loop works as before */
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}