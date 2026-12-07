
int printf(const char*, ...);
short a, e;
/* CHANGE: The original program contained no const/volatile/restrict
   qualifier on any variable, so a literal qualifier removal is not
   possible. This variant is made semantically in-equivalent and valid
   by giving 'b' internal linkage with the 'static' storage specifier
   (the closest available specifier to strip/alter here). */ 
static int b = 3;
int c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}