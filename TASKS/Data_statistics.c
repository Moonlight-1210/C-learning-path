/*题面描述：
有0~20以内的整数N个，N不大于10万，计算出N的个数及不同数的个数，中间以空格间隔。
statistic.png
输入：
为N个数字，以空格间隔。
输出：
第一行为一个整数，即N的个数，第二行为0~20中不同数的个数。
示例输入：
3 2 3 1 5

示例输出：
5
0 1 1 2 0 1 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0*/
#include <stdio.h>
int main()
{

    int s[21];
    int i, t, num = 0;
    for (i = 0; i <= 20; i++)
    {
        s[i] = 0;
    }
    while (scanf("%d", &t) == 1)
    {
        num++;
        for (i = 0; i <= 20; i++)
        {
            if (t == i)
                s[i]++;
        }
    }
    printf("%d\n", num);
    for (i = 0; i <= 20; i++)
    {
        printf("%d ", s[i]);
    }
    return 0;
}