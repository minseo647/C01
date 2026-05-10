#include <stdio.h>

int main() {
    int num;
    char ch;

    printf("숫자를 입력하세요: ");
    scanf("%d", &num); // 숫자를 입력하고 엔터를 누르면, 버퍼에 '엔터'가 남음

    printf("문자를 입력하세요: ");
    scanf("%c", &ch);  // 버퍼에 남아있던 '엔터'가 문자로 인식되어 입력이 건너뛰어짐

    printf("입력된 숫자: %d, 문자: %c\n", num, ch);
    return 0;
}