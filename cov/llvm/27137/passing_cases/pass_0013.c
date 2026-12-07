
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
      /* Inserted loop: decrement d one extra step per iteration safely */
      for (int f = 0; f < 1 && d > 1; f++)
        d--;
      d--;
    }
  printf("%d\n", d);
  return 0;
}