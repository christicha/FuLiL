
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
    struct S0 l = y.f0;      // changed: removed unary '&' on variable y.f0
    l = x.f0;
    if (p.f0)
    {
        l = l;
    }
    y.f0 = l;                // changed: store back since l is no longer a pointer
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}