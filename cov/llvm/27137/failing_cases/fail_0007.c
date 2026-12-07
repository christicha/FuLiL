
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
    while (d > 1)
      d--;
  /* inserted loop reusing variable c */
  for (c = 0; c < 3; c++)
    d += c;
  printf("%d\n", d);
  return 0;
}