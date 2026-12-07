
int printf(const char *, ...);
int a, c;
char b;

int main() {
  const short d = -28;   /* changed: added const qualifier to d */
  short f = d;           /* helper to keep the loop behavior unchanged */
  for (; a; a--)
    if (b) {
      int e = f / 4;
      f = e + 8;
    }
  c = 0;
  for (; c < 10; c++)
    while (f > 1)
      f--;
  printf("%d\n", d);
  return 0;
}