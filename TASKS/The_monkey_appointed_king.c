#include<stdio.h>
int find(int n,int k)
{
    int  i;
    int ans = 0;
    for (i = 2; i <= n; i++)
    {
        ans = ((ans + k) % i);
    }
    return( ans + 1);
    
}
int main()
{
    int m,k,i;
    scanf("%d%d",&m,&k);
    for(i=1;1<=m;i++)
        {
            if(find(m,i)==k)
                {
                    printf("%d\n",i);
                    break;
                }
        }

}
