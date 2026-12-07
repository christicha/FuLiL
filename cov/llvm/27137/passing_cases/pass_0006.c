
int printf(const char *, ...);
int a;
volatile int c;  /* changed: added volatile qualifier to c */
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
  printf("%d\n", d);
  return 0;
}