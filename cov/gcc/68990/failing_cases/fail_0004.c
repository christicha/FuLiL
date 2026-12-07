
short a;
int b = 1, f;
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
    /* CHANGED: inserted a for-loop that reuses existing variables (i, g, h)
       without introducing any new undefined behavior; guards avoid division
       by zero and overflow. */
    for (i = 0; i < 3; i++) {
        h += (unsigned)(i + 1);
        if (n != 0)
            g = (unsigned)i ^ (h & 0xffu);
    }
    return f;
}

int main() {
    if (fn1())
        if (c)
lbl_2043:
            goto lbl_2043;
    return 0;
}