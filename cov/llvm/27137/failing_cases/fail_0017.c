
int printf(const char *, ...);
int a, c;
char b;

int helper(int value) { /* new helper function for the inserted call */
  return value + 8;
}

int main() {
  short d = -28;
  for (; a; a--)
    if (b) {
      int e = d / 4;
      d = helper(e); /* changed: function call instead of e + 8 */
    }
  c = 0;
  for (; c < 10; c++)
    while (d > 1)
      d--;
  printf("%d\n", d);
  return 0;
}