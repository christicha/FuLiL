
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
    /* Added loop: repeatedly halve d until it is no longer > 20 (uses existing vars) */
    while (d > 20 && c < 10)
      d--;
    while (d > 1)
      d--;
  }
  printf("%d\n", d);
  return 0;
}