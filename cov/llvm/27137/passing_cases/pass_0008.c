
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
    /* changed: inserted a goto that jumps into the while body */
    if (d > 1)
      goto inner;
    while (d > 1) {
    inner:
      d--;
    }
  }
  printf("%d\n", d);
  return 0;
}