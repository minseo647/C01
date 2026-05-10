#include <stdio.h>

int main() {
    float f = 0.1f;
    
    // 0.1은 기본적으로 double형(64비트)입니다.
    // f는 float형(32비트)에서 double로 변환되어 비교됩니다.
    if (f == 0.1) {
        printf("Same\n");
    } else {
        printf("Different! (Precision Loss)\n");
    }
    
    return 0;
}