
static short a = 7;
int b = 1, c, d, e, f;

// CHANGE: added a helper function to be called from fn1's statement body
void fn_help(void) {
  c = e + 1;      // CHANGE: reuse existing variables e and c
}

void fn1(short *p1) {
  // CHANGE: inserted a function call in the statement body, reusing variables
  fn_help();       // inserted function call
  b = 4 % a & a / b;
  d = f && 1 / d;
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