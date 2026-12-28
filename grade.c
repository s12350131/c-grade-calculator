#include <stdio.h>

int main() {
    int score;
    printf("請輸入分數: ");
    scanf("%d", &score);

    while (score < 0 || score > 100) {
        printf("分數必須介於 0 到 100，請重新輸入: ");
        scanf("%d", &score);
    }

    switch (score / 10) {
        case 10:
        case 9:
            printf("你的等第是 A\n");
            break;
        case 8:
            printf("你的等第是 B\n");
            break;
        case 7:
            printf("你的等第是 C\n");
            break;
        case 6:
            printf("你的等第是 D\n");
            break;
        default:
            printf("你的等第是 F\n");
            break;
    }

    return 0;
}
