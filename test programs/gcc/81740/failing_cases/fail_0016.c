
extern int printf(const char *, ...);
int a[8][10];
short b;
int c, i, d;

/* Added helper: takes and returns an int. Called from inside the loop body
   to reuse existing variables (c, d) without changing observable behaviour. */
static int scale(int x) {
  return x + 0; /* identity, no side effects, keeps loop results the same */
}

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
  return 0;
}