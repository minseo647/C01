#include <stdio.h>

int main() {
    int num;
    char ch;

    printf("숫자를 입력하세요: ");
    scanf("%d", &num);

    // 방법 1: 서식 지정자 앞에 공백 추가 (" %c") -> 공백, 엔터 등을 무시함
    printf("문자를 입력하세요: ");
    scanf(" %c", &ch); 

    // 방법 2: getchar() 등을 사용하여 버퍼의 엔터를 강제로 소비하기
    // while(getchar() != '\n'); 

    printf("입력된 숫자: %d, 문자: %c (성공)\n", num, ch);
    return 0;
}