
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
  a = 10;                /* changed: introduced limit variable a = 10 */
  for (; c < a; c++)     /* changed: constant 10 replaced with variable a */
    while (d > 1)
      d--;
  printf("%d\n", d);
  return 0;
}