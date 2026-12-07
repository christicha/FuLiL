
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
      /* inserted branch: reuse variables a and b */
      if (a)
        d -= b ? 1 : 1;
      else
        d--;
    }
  printf("%d\n", d);
  return 0;
}