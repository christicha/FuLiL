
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
  /* Changed: added a loop to repeatedly assign, reused variables */
  int i;
  for (i = 0; i < 1; i++)
  {
    a = d;
    b = d.f0;
  }
}

int
main ()
{
  bar ();
  printf ("%d\n", a.f1);
  return 0;
}