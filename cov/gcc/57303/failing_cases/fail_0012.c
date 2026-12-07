
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0
{ unsigned f0; }; // changed: int -> unsigned (no removable modifier existed in original)
struct S1
{
    struct S0 f0;
};
struct S1 x = { {0u} };
struct S1 y = { {1u} };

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
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}