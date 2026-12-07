
int printf(const char *, ...);
int a, c;
char b;

/* new helper function to be called from the body */
void helper(int e) {
  /* reuse existing globals without changing the core logic */
  c += (e & 1);
}

int main() {
  short d = -28;
  for (; a; a--)
    if (b) {
      int e = d / 4;
      d = e + 8;
      helper(e); /* inserted function call, reuses variable e */
    }
  c = 0;
  for (; c < 10; c++)
    while (d > 1)
      d--;
  printf("%d\n", d);
  return 0;
}