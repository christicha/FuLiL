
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
        *l = p; // //###@@@### CHANGED: unary '*' on the right-hand side of `*l = *l` was removed, replacing `*l` (dereferenced pointer to y.f0) with the value `p`. This makes the branch actually write p into y.f0 instead of a no-op self-assignment, changing the observable result.
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}