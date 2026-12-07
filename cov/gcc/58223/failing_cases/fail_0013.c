
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int i; // //###@@@### added variable declaration
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      a[b] = 0;
      for (i = 0; i < 1; i++) // //###@@@### inserted loop statement
	{
	  a[0] = a[0]; // //###@@@### no-op body to avoid undefined behavior
	}
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}