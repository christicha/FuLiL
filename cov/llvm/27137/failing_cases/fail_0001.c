
int printf(const char *, ...);
int a, c;
char b;







int main() {
  long d = -28; /* changed: inserted `long` modifier to variable d (was `short`) */
  for (; a; a--)
    if (b) {
      int e = d / 4;
      d = e + 8;
    }
  c = 0;
  for (; c < 10; c++)
    while (d > 1)
      d--;
  printf("%d\n", d);
  return 0;
}