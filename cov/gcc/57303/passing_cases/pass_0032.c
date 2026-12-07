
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
    int v = 1; // changed: replaced constant 1 (in y initializer) usage by introducing a variable; see note below
    y.f0.f0 = v; // changed: assign variable to y.f0.f0 instead of constant initializer
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}