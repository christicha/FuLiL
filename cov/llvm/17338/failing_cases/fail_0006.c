
int printf (const char *, ...);

int main ()
{
  long long t = -1; 
  int a = (0xFFFFFFFFLL & t) > 0;

  /* Added a loop that iterates a fixed number of times (no undefined behavior). */
  for (int i = 0; i < 3; i++)
  {
    a = a; /* reuse variable a inside the loop to keep it live */
  }

  printf ("%d\n", a);

  return 0;
}