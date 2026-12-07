
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
#pragma pack(1)
struct S
{ int f0:15; int f1:29; };
int a; int b; int c;
int e = 1;
int g;
static struct S d[6];
long long f;

static short
foo (int p)
{
  for (b = 0; b < 1; b++)
    {
      g |= 1;
      for (; a < 1; a++)
	{
	  int i;
	  if (p < c - 1)
	  {
	    return 4;
	  }
	  if (p)
	  {
	    /* changed: added a goto that jumps to the loop condition label,
	       reusing variables i and j */
	    i = 0;
	    goto fill_loop;
	  fill_loop:
	    for (; i < 6; i++)
	      {
		struct S j = {1, 1};
		d[i] = j;
	      }
	    goto after_fill;
	  after_fill: ;
	  }
	  continue;
	}
    }
  return 0;
}

int
main ()
{
  if (e)
  {
    foo (!f);
  }
  printf ("%d\n", d[0].f1); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}