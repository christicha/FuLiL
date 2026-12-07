
static short a = 7;
int b = 1, c, d, e, f;








void fn1(short *p1) {
  goto lbl;               /* inserted: jump over the next statement */
  b = 4 % a & a / b;      /* unchanged: skipped on entry */
lbl:                      /* inserted label */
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