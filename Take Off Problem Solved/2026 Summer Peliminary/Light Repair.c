#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i = 0; i<n ;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i = 0; i<n ;i++)
    {
        if(a[i]==0 && i+2 <n)
        {
            a[i] = 1;
            a[i+1] = 1 - a[i+1];
            a[i+2] = 1 - a[i+2];
        }
    }

    int flag = 1;

    for(int i = 0; i<n ;i++)
    {
        if(a[i]==0)
        {
            flag = 0;
            break;
        }
    }
    if(flag == 1)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}
