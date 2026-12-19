#include <stdio.h>
int main(void) {
    int n; long long x, current, best;
    scanf("%d", &n);
    scanf("%lld", &x); current = best = x;
    for (int i = 1; i < n; i++) {
        scanf("%lld", &x);
        current = (current + x > x) ? current + x : x;
        if (current > best) best = current;
    }
    printf("Maximum subarray sum: %lld\\n", best);
    return 0;
}
