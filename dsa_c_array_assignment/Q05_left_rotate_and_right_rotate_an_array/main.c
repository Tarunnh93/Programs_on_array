#include <stdio.h>
int main(void) {
    int n, k, a[1000], left[1000], right[1000];
    scanf("%d%d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    k %= n;
    for (int i = 0; i < n; i++) {
        left[i] = a[(i+k)%n];
        right[i] = a[(i-k+n)%n];
    }
    printf("Left rotation:");
    for (int i = 0; i < n; i++) printf(" %d", left[i]);
    printf("\\nRight rotation:");
    for (int i = 0; i < n; i++) printf(" %d", right[i]);
    printf("\\n");
    return 0;
}
