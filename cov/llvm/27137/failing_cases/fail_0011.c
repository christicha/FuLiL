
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
    /* CHANGED: inserted a for loop wrapping the while loop; reuses c as counter */
    for (int f = 0; f < 2; f++)
      while (d > 1)
        d--;
  printf("%d\n", d);
  return 0;
}