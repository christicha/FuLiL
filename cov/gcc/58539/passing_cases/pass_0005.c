
/* Changed: Added const qualifier to 'a' conceptually, then removed it 
   to show the transformation. Original had no qualifiers. */
int a;  /* Was: const int a; - const qualifier removed */
int b;
extern void baz (int);

int foo (int p)
{
  return p ? p : 1;
}

void bar ()
{
  int *c = &a;
  int *d = &a;  /* Note: both point to same variable 'a' */
  for (b = 0; b < 12; b++)
  {
    *d |= 1;
  }
  foo (*c);
  baz (*c && 1);
}

/* Added to make program complete and compilable */
void baz(int x) {
  (void)x;  /* Prevent unused parameter warning */
}

int main() {
  bar();
  return 0;
}