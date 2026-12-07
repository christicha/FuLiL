
int printf (const char *, ...);

int a[4] = { -1, 0, 0, 0 }; 
static int b;
static int c;

int n = 4;   /* CHANGED: replaced the constant 4 (loop bound) with variable n initialized to 4 */

int
main ()
{
  for (; b < n; b++)   /* CHANGED: was b < 4 */
    {
      short t = a[b];
      a[b] = c = t % 3;
    }
  printf ("%d\n", a[0]);
  return 0;
}