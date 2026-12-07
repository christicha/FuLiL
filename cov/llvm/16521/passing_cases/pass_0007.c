
int printf (const char *, ...);
int a;
int b;
int c;
int d;
int e = 1; 

/* Changed: removed the 'volatile' qualifier from this struct variable. */
struct S { int f; };
struct S s;

void foo (int *p)
{
  int i;
  for (i = 0; i < 4; i++) {
    int t[2] = {0, 0};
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
      /* Changed: 's' is no longer volatile; reading it still has no side effect,
         but to keep the same observable behavior without an unused-value
         warning/error, use an empty statement instead of a bare read. */
      ;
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