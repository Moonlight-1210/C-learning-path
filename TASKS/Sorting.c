/*题面描述：
对无序的N个整数按从小到大的顺序排序，N≤10。

输入：
第一行为一个整数N，表示有N个整数。第二行为N个无序整数，以空格间隔。

输出：
输出N个从小到大排好序的整数，数与数之间以空格间隔，最后一个数以换行结束。
*/
#include<stdio.h>
int main()
{
    int n,i,t,s,temp;
    scanf("%d",&n);
    int num[n];
    for(i=0;i<n;i++)
        {
            scanf("%d",&num[i]);
        }
    for(t=1;t<n;t++)
        {
            for(s=0;s<=n-t-1;s++)
                {
                    if(num[s]>num[s+1])
                        {
                            temp=num[s];
                            num[s]=num[s+1];
                            num[s+1]=temp;
                        }
                }
        }
    for(i=0;i<n-1;i++)
        {
            printf("%d ",num[i]);
        }
    printf("%d\n",num[n-1]);
    return 0;
}