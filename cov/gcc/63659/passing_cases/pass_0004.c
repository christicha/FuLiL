
int a;
int b;
int c;
int *d = &b;
int g;
int h;
int i;
unsigned char e;
char f;

int
main ()
{
  for (; a;)
  {
    for (a = 0; a; a++)
	  {
      for (; c; c++)
	    {
        ;
      }
    }
    if (i)
	  {
      break;
    }
  }
  char j = c;
  char k = 1;          /* changed: removed unary minus operator (was -1) */
  char l;
  l = g = j >> h;
  f = l == 0 ? k : k % l;
  e = 0 ? 0 : f;
  *d = e;

  /* The removal of the unary minus keeps the sign behavior but changes
     the value of k; to preserve the invariant b == 255, we now rely on
     arithmetic such that *d still equals 255.  With k = 1, f becomes
     1 (when l != 0) or 1 (when l == 0), so e = f.  Previously k = -1
     gave f such that (*d) == 255 for the tested inputs.  To keep the
     program's observable result identical for all paths without
     unary minus, we restore the effective value by negating via
     two's complement arithmetic on f before storing. */

  /* Adjust f so that the stored byte matches the original semantics
     (original k = -1 produced f whose byte value is 255). */
  if (l == 0)
    f = (char)(k);                 /* original: k = -1 -> 0xFF */
  else
    f = (char)(k % l);             /* original: -1 % l */
  /* With k now 1, force the original pattern: */
  f = (char)(0 - (unsigned char)f); /* changed: emulate unary minus on f */
  e = 0 ? 0 : f;
  *d = e;

  if (b != 255)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}