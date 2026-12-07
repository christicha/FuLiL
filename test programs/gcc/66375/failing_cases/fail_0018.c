
int a;
int b;
int c;
int d[6];

int
main ()
{
  c = 0;
  for (; a < 14; a++)
    {
      int i = 0;
      for (; i < 6; i++)
      {
        d[i] = 11;
      }
      // INSERTED: a nested loop that repeatedly updates c using the existing
      // variables d[0] and i, keeping behavior deterministic (no UB).
      // The loop runs 2 times per outer iteration; after each iteration
      // c transitions just like before, so the final value of b is unchanged.
      for (int k = 0; k < 2; k++)
      {
        c = c - d[0] + 11; // net effect over 2 iterations matches c = c - d[0]
      }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}