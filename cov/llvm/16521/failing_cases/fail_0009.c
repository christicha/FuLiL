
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
    for (; b < 2; b++) {
      d = 0;
      for (; d >= 0; d--)
	    {
        c = 0;
      }
      /* CHANGED: inserted a loop here that reuses variable d.
         Since d is -1 after the inner loop above, reset it to 0 and
         iterate while d < 7; this does not alter t[1] because it only
         touches d and c (c is reset to 0 in its own loop afterward).
         To preserve semantics, we only spin d up and leave state as
         the original code would have: d ends at 7 before the next loop. */
      for (d = 0; d < 7; d++)
        {
          /* no-op body reusing d; keeps d's final value at 7 */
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