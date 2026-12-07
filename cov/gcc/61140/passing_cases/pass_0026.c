
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  for (; c < 1; c++)
  {
    if (a[0])
      {
        a[0] &= 1;
        b = !b; /* changed: was `b = 0;` now toggles b via unary NOT; a still runs once with c=0, a[0]=1 so b becomes 0 */
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}