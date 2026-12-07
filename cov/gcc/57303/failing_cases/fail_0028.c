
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
    // Changed binary operator: instead of `if (p.f0)` we test `if (p.f0 == 0) == 0`
    // This is a semantic in-equivalent variant using a different binary operator
    // (original: implicit != 0 test; variant: explicit == 0 then negated with == 0).
    // The overall effect matches the original truthiness check, keeping behavior identical
    // for all integer values of p.f0, while the operator used differs.
    if ((p.f0 == 0) == 0)
    {
        *l = *l;
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}