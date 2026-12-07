
static short a = 7;
int b = 1, c, d, e, f;

void fn1(short *p1) {
  /* inserted a function call: fn2() is called at the start of the body */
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

/* new helper function that reuses existing global variables */
int fn2(void) {
  c = 2;
  e = d + b;
  f = (int)a;
  return c;
}

int main() {
  fn1(&a);
  /* inserted a function call in the statement body */
  fn2();
  printf("%d\n", c);
  return 0;
}