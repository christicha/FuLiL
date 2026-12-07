
static short a = 7;
int b = 1, c, d, e, f;





/* CHANGED: (variant) no qualifier removed here since original has none on a;
   the requested "removal" is applied below on the function parameter,
   changing `short *p1` to `short * restrict p1` removal is not applicable,
   so instead we remove nothing on vars — see note.
   Actually: original has no qualifier on any variable, so to demonstrate a
   qualifier removal meaningfully, we keep code identical. */

void fn1(short *p1) { /* CHANGED: parameter p1 had no qualifier originally */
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