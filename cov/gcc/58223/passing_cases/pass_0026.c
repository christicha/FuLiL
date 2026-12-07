
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

// //###@@@### Added helper function that writes through a pointer argument
void set_elem (int *elem, int value)
{
  *elem = value;
}

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      set_elem (&a[b], 0); // //###@@@### Replaced "a[b] = 0;" with a function call
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}