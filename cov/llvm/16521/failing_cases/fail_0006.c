
int printf (const char *, ...);
int a;
int b;
int c;
int d;
int e = 1; 

struct S { int f; };
volatile struct S s;

void foo (int *p)
{
  int i;
  for (i = 0; i < 4; i++) {
    int t[2] = {0, 0};
    /* INSERTED LOOP: reuse variable d to drive a new loop that
       does not affect t[1] or any variable used in the enclosing
       logic, so the program behavior is unchanged. */
    for (d = 0; d < 2; d++) {
      /* empty body: just iterates d harmlessly */
    }
    for (; b < 2; b++) {
      d = 0;
      for (; d >= 0; d--)
	    {
        c = 0;
      }
      for (; c < 7; c++)
	    {
        t[1] ^= 1;
      }
    }
    if (t[1]) {
      s; 
      *p = e;
    }
  }
}

int main ()
{
  foo (&a);
  printf ("%d\n", a);
  return 0;
}