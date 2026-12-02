#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int sum = 0;
    double average;
    scanf("%d",&data[0]);
    sum += data[0];
    for(i = 1;i < NUM;i++)
    {
        scanf(",%d",&data[i]);
        sum += data[i];
    }
    /* TODO: 10個の整数を読み込み、平均値を計算して %.2f で表示 */
    average = (double)sum/NUM;
    printf("%.2F",average);
    return 0;
}
