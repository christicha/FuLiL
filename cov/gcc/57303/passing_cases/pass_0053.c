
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
    int c = 2; /* changed: replaced constant usage by introducing a variable */
    foo(y.f0);
    if (c) /* changed: use variable c in place of a constant condition */
    {
        y.f0.f0 = x.f0.f0; /* changed: assign from x.f0 to y.f0 using variable-driven branch */
    }
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}