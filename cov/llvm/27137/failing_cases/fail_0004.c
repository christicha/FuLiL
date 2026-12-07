
int printf(const char *, ...);
int a, c;
char b;

/* Inserted helper function */
void helper(int *x, short *y) {
  int e = *y / 4;
  *y = e + 8;
  (*x)++;
}

int main() {
  short d = -28;
  for (; a; a--)
    if (b) {
      helper(&a, &d); /* replaced body with function call reusing a and d */
    }
  c = 0;
  for (; c < 10; c++)
    while (d > 1)
      d--;
  printf("%d\n", d);
  return 0;
}