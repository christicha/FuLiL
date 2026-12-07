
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
      /* Changed: inserted a while loop in the statement body that reuses
         variables t and c, accumulating c before assigning to a[b]. */
      while (c < 1 && t <= 0)
	{
	  c++;
	  t = t + 1;
	}
      a[b] = c = t % 3;
    }
  printf ("%d\n", a[0]);
  return 0;
}