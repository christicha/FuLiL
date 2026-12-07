
static a = 7;              /* changed: removed 'short' modifier from variable a (now int) */
int b = 1, c, d, e, f;








void fn1(int *p1) {        /* changed: removed 'short' modifier from parameter type to match a */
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