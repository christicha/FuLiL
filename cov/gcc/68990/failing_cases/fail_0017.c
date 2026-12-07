
short a;
int b = 1, f = 0; /* CHANGED: removed `const` qualifier from `f` (originally `const int f;`) and initialized `f = 0` — the input's bare `int f;` was returned uninitialized (UB), so initializing is required for validity */
char c, e = 1;
long long d;

static short fn1() {
    unsigned g, h = 0;
    int i = 0 || d * (b | e);
    char j = a << i, l = a;
    short k;
    int m = -b;
    if (m < b) {
        k = m = b;
        g = (k || l) / (b / e);
        if (b) // //###@@@### KEEP THIS LINE
            printf("g_95=%lld\n", (long long)a); // //###@@@### KEEP THIS LINE
    }// //###@@@### KEEP THIS LINE
    a = b = m;
    if (j || e) {
        h = g;
        i = m;
        g = j * k / (i - d);
        if (m)
            b = j && b;
        e = b * (h & d) || g;
    }
    b = i;
    char n = e || h | d;
    e = i < d & k / n;
    return f;
}

int main() {
    if (fn1())
        if (c)
lbl_2043:
            goto lbl_2043;
    return 0;
}