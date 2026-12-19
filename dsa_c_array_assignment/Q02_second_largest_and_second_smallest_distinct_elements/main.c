#include <stdio.h>
#include <limits.h>
int main(void) {
    int n; long long x, mn1 = LLONG_MAX, mn2 = LLONG_MAX;
    long long mx1 = LLONG_MIN, mx2 = LLONG_MIN;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lld", &x);
        if (x < mn1) { mn2 = mn1; mn1 = x; }
        else if (x > mn1 && x < mn2) mn2 = x;
        if (x > mx1) { mx2 = mx1; mx1 = x; }
        else if (x < mx1 && x > mx2) mx2 = x;
    }
    printf("Second smallest: %lld\\nSecond largest: %lld\\n", mn2, mx2);
    return 0;
}
