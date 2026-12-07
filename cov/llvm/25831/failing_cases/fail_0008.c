
static short a = 7;
int b = 1, c, d, e, f;








void fn1(short *p1) {
  /* Changed: inserted a goto that jumps forward over part of the body,
     then falls into the original statements via a label. */
  if (a) {
    goto skip;
  }
  b = 4 % a & a / b;
skip:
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