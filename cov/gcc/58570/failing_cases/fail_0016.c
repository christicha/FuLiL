
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
#pragma pack(1)
struct S
{ int f0:15; int f1:29; };
unsigned int a; int b; int c;   // //###@@@### CHANGED: 'a' is now unsigned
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
      for (; a < 1u; a++)       // //###@@@### CHANGED: 1u keeps unsigned comparison valid
	{
	  int i;
	  if (p < c - 1)
	  {
	    return 4;
	  }
	  if (p)
	  {
	    for (i = 0; i < 6; i++)
	      {
		struct S j = {1, 1};
		d[i] = j;
	      }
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