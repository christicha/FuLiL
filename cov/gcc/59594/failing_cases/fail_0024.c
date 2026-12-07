
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
static int b[7];





int
main ()
{
  a = 5;
loop:                 /* changed: replaced for-loop with a goto-based loop */
  if (a < 0)
    goto done;
  {
    b[a + 1] = b[a];
    b[a] = 1;
  }
  a--;
  goto loop;
done:
  printf ("%d\n", b[1]); // //###@@@### KEEP THIS LINE
  return 0;
}