#include <stdio.h>
static int a[100000];
int main(void) {
    int n, candidate = 0, count = 0, occurrences = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (count == 0) candidate = a[i], count = 1;
        else if (a[i] == candidate) count++;
        else count--;
    }
    for (int i = 0; i < n; i++)
        if (a[i] == candidate) occurrences++;
    printf("%d\\n", occurrences > n/2 ? candidate : -1);
    return 0;
}
