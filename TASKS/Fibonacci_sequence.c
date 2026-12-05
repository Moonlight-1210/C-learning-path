#include<stdio.h>
long long fib(int n)
    {
        if(n==1||n==2)
            return 1;
        return fib(n-1)+fib(n-2);

    }
int main()
{
    int n;
    scanf("%d",&n);
    printf("%lld",fib(n));
    return 0;

}
/*学会了递归函数的简单使用*/