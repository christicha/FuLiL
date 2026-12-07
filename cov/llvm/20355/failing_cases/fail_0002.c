
int printf (const char *, ...);

int a[4] = { -1, 0, 0, 0 }; 
static int b;
static int c;





int
main ()
{
  for (; b < 4; b++)
    {
      short t = a[b];
      /* CHANGED: inserted a while loop around the assignment, reusing c as counter */
      c = 0;
      while (c < 1)
	{
	  c++;
	}
      a[b] = c = t % 3;
    }
  printf ("%d\n", a[0]);
  return 0;
}