
short s;
int a;
int b;
int c;
volatile int v;
static int u[] = { 0, 0, 0, 0, 0, 1 };





void foo() {
  int i;
  int j;
  for (; b <= 0; ++b) {
    int k;
    int d = 0;
    for (; d <= 5; d++) {
      int *l = &c;
      int e = 0;
      for (; e <= 0; e++) {
        int *m = &k;
        unsigned int n = u[d];
        i = !a ? n : n / a;
        j = s ? 0 : (1 >> v);
        *m = j;
        /* CHANGED: insert a goto statement in the statement body, branching
           to a label inside the same loop body, guarded by the loop counter
           so that control flow is well-defined and terminates normally. */
        if (d == 3)
          goto skip;
        e++;
      skip:
        ;
      }
      *l = k < i;
    }
  }
}
int main() {
  foo();
  return 0;
}