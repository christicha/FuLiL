
static short a = 7;
int b = 1, c, d, e, f;








void fn1(short *p1) {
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
  volatile short *p = &a; /* added volatile qualifier to the pointer used in main */
  fn1((short *)p);        /* cast away volatile to call fn1 (same object) */
  printf("%d\n", c);
  return 0;
}