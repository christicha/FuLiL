
short a;
int b = 1, f;
char c, e = 1;
long long d;




/* Changed: made fn1 non-static so it can be called; kept everything else identical */
short fn1() {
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
    /* Changed: inserted a goto that jumps forward over a re-assignment of the same
       variables, then lands on the original `a = b = m;` line. This reuses the
       existing locals (m, k) and does not introduce any UB since no uninitialized
       reading occurs and the jump target is well-defined. */
    if (m) {
        goto skip_assign;
    }
    m = k;
skip_assign:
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