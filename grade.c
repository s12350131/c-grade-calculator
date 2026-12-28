#include <stdio.h>

int main() {
    int n, i, score;
    int max_score = -1;
    int sum = 0;
    int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;

    printf("請輸入學生人數: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("學生人數必須大於 0\n");
        return 0;
    }

    for (i = 1; i <= n; i++) {
        printf("請輸入第 %d 位學生的分數: ", i);
        scanf("%d", &score);

        while (score < 0 || score > 100) {
            printf("分數必須介於 0 到 100，請重新輸入: ");
            scanf("%d", &score);
        }

        sum += score;
        if (score > max_score) {
            max_score = score;
        }

        switch (score / 10) {
            case 10:
            case 9:
                printf("第 %d 位學生的等第是 A\n", i);
                countA++;
                break;
            case 8:
                printf("第 %d 位學生的等第是 B\n", i);
                countB++;
                break;
            case 7:
                printf("第 %d 位學生的等第是 C\n", i);
                countC++;
                break;
            case 6:
                printf("第 %d 位學生的等第是 D\n", i);
                countD++;
                break;
            default:
                printf("第 %d 位學生的等第是 F\n", i);
                countF++;
                break;
        }
    }

    double average = (double)sum / n;
    printf("平均分數: %.2f\n", average);
    printf("最高分: %d\n", max_score);
    printf("A: %d 人 B: %d 人 C: %d 人 D: %d 人 F: %d 人\n",
           countA, countB, countC, countD, countF);

    return 0;
}
