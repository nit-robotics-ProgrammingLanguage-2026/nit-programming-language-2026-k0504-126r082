
#include <stdio.h>

int main(void)
{
    int number;
    scanf("%d", &number);

    // 0以上10未満の範囲を判定する
    int lower_range = number >= 0 && number < 10;

    // 12以上15未満の範囲を判定する
    int upper_range = number >= 12 && number < 15;

    printf("%s", lower_range || upper_range ? "OK" : "NG");

    return 0;
}