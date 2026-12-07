
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0
{ int f0; };
struct S1
{
    struct S0 f0;
};
struct S1 x = { {0} };
struct S1 y = { {1} };

static void
foo (struct S0 p)
{
    struct S0 *l = &y.f0;
    *l = x.f0;
    if (p.f0)
    {
        *l = *l;
    }
}

int
main ()
{
    int zero = 0; // //###@@@### CHANGED: replaced constant 0 with variable zero
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return zero; // //###@@@### KEEP THIS LINE (changed: constant 0 -> variable zero)
}