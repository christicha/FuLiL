
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;

/* New helper function to introduce a function call in the loop body */
void touch(int *p) {
  if (p != 0) {
    *p = *p; /* idempotent access to keep value unchanged */
  }
}

int main() {
  a[2][5] = b = 4;
  for (; b; b--) {
    c = 0;
    for (; c <= 6; c++) {
      /* CHANGED: inserted function call reusing variable c (and address of array element) */
      touch(&a[c][b + 1]);
      a[c + 1][b + 2] = a[c][b + 1];
    }
  }
  for (; i < 8; i++) {
    d = 0;
    for (; d < 10; d++) // //###@@@### KEEP THIS LINE
      printf("%d\n", a[i][d]); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}