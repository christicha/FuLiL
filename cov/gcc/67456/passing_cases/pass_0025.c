
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0; 
  h = e = d;
  // inserted loop: iterate to compute i incrementally (3 iterations)
  i = 0;
  for (int k = 0; k < 3; k++)
    {
      if (k == 0)
        i = e < j ? e : e << 1;
      else
        i = e < j ? e : e << 1;
    }
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}