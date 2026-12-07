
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
  b = d.f0;   /* changed: was b = d.f0; now kept but variable b used */
}

int
main ()
{
  struct S e = { 0, 1 };   /* added new variable e */
  b = e.f0;                /* changed: was bar(); now assigns through e instead */
  printf ("%d\n", a.f1);
  return 0;
}