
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
    struct S0 l = y.f0; // //###@@@### CHANGED: removed unary '&' (pointer->value), and adjusted type from 'struct S0 *' to 'struct S0'
    l = x.f0;           // //###@@@### CHANGED: l is now a value, so no dereference needed
    if (p.f0)
    {
        l = l;
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}