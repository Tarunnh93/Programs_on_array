#include <stdio.h>
int main(void) {
    int n, a[100], value, ip, dp;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d%d", &value, &ip); /* value, 1-based insert position */
    for (int i = n; i >= ip; i--) a[i] = a[i-1];
    a[ip-1] = value; n++;
    printf("After insertion:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    scanf("%d", &dp); /* 1-based delete position in updated array */
    for (int i = dp-1; i < n-1; i++) a[i] = a[i+1];
    n--;
    printf("\\nAfter deletion:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\\n");
    return 0;
}
