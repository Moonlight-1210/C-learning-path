/*题面描述：
如图所示，魔法学院的学员在魔法阵形训练时有一个训练项目叫行列互换，即所有学员先站成一个n行m列的矩形，行列互换时，原先第n行第m列的学员就会站到第m行第n列的位置上。
试用二维数组编程模拟矩形的行列互换。
rowcolexchange.png
输入：
标准输入，两个整数m,n（1<m,n<100）。随后m行，每行有n个数字，表示初始矩形。

输出：
输出行列互换后的矩阵。

示例输入：
2 3
1 2 3
4 5 6

示例输出：
1 4
2 5
3 6*/
#include <stdio.h>
int main()
{
    int m, n, i, t;
    scanf("%d%d", &m, &n);
    int s[m][n];
    int g[n][m];
    for (i = 0; i < m; i++)
    {
        for (t = 0; t < n; t++)
        {
            scanf("%d", &s[i][t]);
        }
    }
    for (i = 0; i < m; i++)
    {
        for (t = 0; t < n; t++)
        {
            g[t][i] = s[i][t];
        }
    }
    for (i = 0; i < n; i++)
    {
        for (t = 0; t < m; t++)
        {
            printf("%d ", g[i][t]);
        }
        printf("\n");
    }
    return 0;
}
/*学会二维数组的简单使用*/