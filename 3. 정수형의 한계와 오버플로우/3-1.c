#include <stdio.h>
#include <limits.h>

int main() {
    int max = INT_MAX; // 2147483647
    printf("%d\n", max + 1); // 결과: -2147483648
    return 0;
}