
int printf(const char *, ...);
int a, c;
char b;

int main() {
  short d = -28;
  for (; a; a--)
    if (b) {
      int e = d / 4;
      d = e + 8;
    }
  c = 0;
  for (; c < 10; c++) {
    /* CHANGED: inserted goto to loop back to the while condition check,
       reusing the existing variable 'e' for a loop counter and gate. */
    int e = 0;
  recheck:
    if (d > 1) {
      d--;
      e = 1;
      goto recheck;
    }
  }
  printf("%d\n", d);
  return 0;
}