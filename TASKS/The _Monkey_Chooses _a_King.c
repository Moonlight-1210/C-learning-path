/*题面描述：
有M（M≤10000000）只猴子围成一圈，从1到M进行编号，打算从中选出一个大王。经过协商，决定出选大王的规则：从第一个开始循环报数，数到K（K≤10000000）的猴子出圈，最后剩下来的就是大王。要求：从键盘输入M、K，编程计算哪一个编号的猴子成为大王。

输入：
两个正整数M和K，两数以空格隔开。

输出：
一个正整数，即猴王的编号。

示例输入：
3 2

示例输出：
3*/
/*#include<stdio.h>

int main()
{
    int n,k,i,count=0;
    scanf("%d%d",&n,&k);
    int remain=n;
    int s[n];
    for(i=0;i<=n-1;i++)
        {
            s[i]=1;
        }
    while(remain!=1)
        {
            for(i=0;i<=n-1&&remain>1;i++)
                {
                    if (s[i]==0)
                        continue;
                    else
                        {
                            count++;
                            if(count%k==0)
                                {
                                    s[i]=0;
                                    remain--;
                                }



                        }

                }
        }
    for(i=0;i<=n-1;i++)
        {
            if(s[i]==1)
                printf("%d",i+1);
        }
    return 0;

}*/
/*方法二*/
#include <stdio.h>
int main()
{
    int n, k, i;
    scanf("%d%d", &n, &k);
    int ans = 0;
    for (i = 2; i <= n; i++)
    {
        ans = ((ans + k) % i);
    }
    printf("%d", ans + 1);
    return 0;
}
/*
    学会了约瑟夫环，i只猴子踢掉一只就变成了i-1，再以踢掉的下一只作为0号,
i-1中的大王编号加k再对i取模就是i中的大王编号。因此，知道一只猴子时大王编
号一定是0，就可以一直往后推推出来n只时的大王编号
*/