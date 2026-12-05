#include<stdio.h>
int main()
{
    long long int n;
    scanf("%lld",&n);
    long long int store = 5;

    for(long long int i = 0; i<=n;i++)
    {
        store = store + i;

    }
    printf("%lld\n",store);
    return 0;
}
