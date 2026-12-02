#include<stdio.h>
int main()
{
    long long int n,m;
    scanf("%lld %lld",&n,&m);

    int tom = 0; int jerry = 0;

    while(n > 0 || m > 0)
    {
        if(n > 0 && m > 0)
        {
            int a = n % 10;
            int b = m % 10;

            if(a > b)
                tom++;
            else if(b > a)
                jerry++;
        }
        else if(n > 0)
        {
            tom++;
        }
        else if(m > 0)
        {
            jerry++;
        }

        n = n / 10;
        m = m / 10;
    }
    if(tom > jerry)
    {
        printf("Tom\n");
    }
    else if ( jerry > tom)
    {
        printf("Jerry\n");
    }
    else
    {
        printf("Tie\n");
    }
    return 0;
}
