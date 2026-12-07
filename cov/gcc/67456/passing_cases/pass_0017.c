
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

short d = -1;
char e;
char h;


int
main ()
{
  char i;
  int j = 0; 
  int k; // //###@@@### added loop counter variable
  h = e = d;
  /* //###@@@### added a for loop that reuses 'i' and 'j' as loop-carried values */
  for (k = 0; k < 3; k++)
    {
      j = k;                  // reuse j inside the loop
      i = e < j ? e : e << 1; // reused original conditional expression
    }
  i = e < j ? e : e << 1; // keep final result identical to original
  printf ("%d\n", i); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}