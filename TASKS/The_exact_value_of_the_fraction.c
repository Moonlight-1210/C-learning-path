/*题面描述：
越是高阶的魔法，对数字的精确度要求就越高，现使用数组精确计算M/N(0<M<N≤100)的值。如果M/N是无限循环
小数，则计算并输出它的第一循环节，同时要求输出循环节的起止位置(小数位的序号)。
输入：
输入两个整数，即分子和分母。

输出：
输出结果，如果是循环小数，输出循环节起始位置。

示例输入：
77 78

示例输出：
0.9871794
from 2 to 7*/
#include <stdio.h>
int main()
{
    int m, n, i, s[101], r[101], t, flag = 0, g;
    scanf("%d%d", &m, &n);
    s[0] = m ;
    r[0] = m;
    for (i = 1; i <= 100; i++)
    {
        s[i] = r[i - 1]*10 / n;
        r[i] = r[i - 1]*10 % n;
        if (r[i] == 0)
            flag = 1;
        for (t = 0; t < i; t++)
        {
            if(flag==1)
                break;
            if (r[t] == r[i])
            {
                flag = 2;

                break;
            }
        }
        if (flag == 1)
        {
            printf("0.");
            for (g = 1; g <= i; g++)
            {
                printf("%d", s[g]);
            }
            break;
        }
        else if (flag == 2)
        {
            printf("0.");
            for (g = 1; g <= i; g++)
            {
                printf("%d", s[g]);
            }
            printf("\n");
            printf("from %d to %d", t+1 , i );
            break;
        }
    }
}