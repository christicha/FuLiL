
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0;
  int k; // changed: added loop counter
  h = e = d;
  /* changed: inserted a for loop that reuses i and j and accumulates into j */
  for (k = 0; k < 3; k++)
    {
      i = e < j ? e : e << 1;
      j = j + (i != 0); /* j starts at 0 and stays/increases deterministically */
    }
  i = e < j ? e : e << 1;
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}