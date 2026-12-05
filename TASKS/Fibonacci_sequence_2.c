/*题面描述：
Fibonacci数列的第一、二个元素值均为1，随后的元素计算方式为：每个元素为其前两个元素的和，请用数组来处理求Fibonacci数列问题。
Fib.png

输入：
两个整数m和n（不超过92），指定Fibonacci数列中元素的起止范围，包括m和n。

输出：
按逆序输出数列中指定范围的元素，以空格分隔，最后一个元素之后无空格，直接换行。

示例输入：
2 4

示例输出：
3 2 1*/
#include<stdio.h>
int main()
{
    int g;
        long long s[92];
        s[0]=1;s[1]=1;
        for(g=2;g<=92;g++)
            {
                s[g]=s[g-1]+s[g-2];
            }
    int m,n,i,t;
    scanf("%d%d",&m,&n);
    if(m>n)
        {
            t=m;
            m=n;
            n=t;
        }
    for(i=n;i>=(m+1);i--)
        {
            printf("%lld ",s[i-1]);
        }
    printf("%lld\n",s[m-1]);
    return 0;
}