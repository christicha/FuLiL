
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b[8] = { 2, 0, 0, 0, 0, 0, 0, 0 };
int c[8];




int
main ()
{
  int d;
  for (; a < 8; a++)
    {
      d = b[a] >> 1;
      c[a] = d != 0;
      // //###@@@### INSERTED LOOP: spin until d settles (no-op iterator that reuses d)
      for (; d > 0; d--)
	{
	  c[a] = c[a]; // keep semantic of c[a] unchanged
	}
    }
  printf ("%d\n", c[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}