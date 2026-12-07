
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
  for (; c < 10; c++)
    while (d > 1) {
      /* changed: inserted goto that jumps back to the top of the while body */
      goto decr;
    decr:
      d--;
    }
  printf("%d\n", d);
  return 0;
}