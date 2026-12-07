
static short a = 7;
int b = 1, c, d, e, f;

// Added helper function to be called from fn1's body
void helper(void) {
  f = d;          // reuse existing globals; d is always initialized (0) here
}

void fn1(short *p1) {
  b = 4 % a & a / b;
  d = f && 1 / d;
  helper();                       // <-- inserted function call in statement body
  a = f | a ^ 1;
  if (a || a)
    printf("l_282=%lld\n", (long long)f);
  printf("g_9=%lld\n", (long long)a);
  d = a;
  *p1 = e;
  if (a && f < 4)
    c--;
}

int main() {
  fn1(&a);
  printf("%d\n", c);
  return 0;
}