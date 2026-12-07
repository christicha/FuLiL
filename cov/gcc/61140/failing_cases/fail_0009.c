
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  for (; c < 1; ) /* //###@@@### CHANGED: removed the unary ++ operator applied to variable c from the for-increment clause */
  {
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
    c = c + 1; /* //###@@@### written out explicitly to keep the loop progressing (the unary ++ on c was removed above) */
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}