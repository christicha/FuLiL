
int printf (const char *, ...); 

int a;
int d; 
char b = 48;      /* changed: removed 'static' from b (was: static char b = 48;) */
char c;           /* changed: removed 'static' from c (was: static char c;) */



int
main ()
{
  c = b;
  for (; c < 45; c++)
  {
    a = a ? d : d < a;
  }
  b = 0;
  printf ("%d\n", c);
  return 0;
}