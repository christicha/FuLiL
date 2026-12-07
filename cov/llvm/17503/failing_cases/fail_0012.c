
int printf (const char *, ...);

struct S
{
  int f0:1;
  int:0;
  int f1:1;
} a; 

int b;

void
bar ()
{
  struct S d = { 0, 1 };
  a = d;
  b = d.f0;
}

int
main()
{
  // CHANGED: inserted a for loop that calls bar() multiple times,
  // reusing variables a and b. Keeps other code identical.
  for (int i = 0; i < 3; i++)
    bar ();

  bar ();
  printf ("%d\n", a.f1);
  return 0;
}