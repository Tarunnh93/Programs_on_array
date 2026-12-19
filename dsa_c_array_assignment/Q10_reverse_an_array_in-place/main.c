#include <stdio.h>
static long long a[1000000];
int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    int left = 0, right = n-1;
    while (left < right) {
        long long temp = a[left]; a[left] = a[right]; a[right] = temp;
        left++; right--;
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i == n-1 ? '\\n' : ' ');
    return 0;
}
