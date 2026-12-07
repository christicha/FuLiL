
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;






int main ()
{
  int c; // added loop counter variable (replaced b with c in the for loop)
  for (c = 0; c < 2; c++)
    {
      a[0] = 1;
      a[b] = 0; // changed a[b] to a[b]; b remains 0 since it is never modified now
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}