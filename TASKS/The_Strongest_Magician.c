/*题面描述：
每一次魔法矩阵施魔法时，总是由矩阵中魔法力最强的魔法师率先发起，现有一个M行N列的矩阵，要求编程序找出其中魔法力最强的学员及所在的行号和列号。
strongestmagic.png

输入：
标准输入，第一行两个数Ｍ和Ｎ（1<M,N<100），即行和列。以下Ｍ行，每行有Ｎ个数字，保证没有相同的数。

输出：
输出三个数，即最大值，最大值所在行，最大值所在列。

示例输入：
2 2
1 2
3 4

示例输出：
4 1 1*/
#include <stdio.h>
int main()
{
    int m, n, i, t,a=0,b=0;
    scanf("%d%d", &m, &n);
    int s[m][n];
    for (i = 0; i < m; i++)
    {
        for (t = 0; t < n; t++)
        {
            scanf("%d", &s[i][t]);
        }
    }
    int temp=s[0][0];
    for (i = 0; i < m; i++)
    {
        for (t = 0; t < n; t++)
        {
            if(s[i][t]>temp)
                {
                    temp=s[i][t];
                    a=i;
                    b=t;
                }
        }
    }
    printf("%d %d %d",s[a][b],a,b);
    return 0;
}