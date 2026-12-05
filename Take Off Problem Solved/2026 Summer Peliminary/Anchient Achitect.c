#include<stdio.h>
int main()
{
    long long int x,y;
    scanf("%lld %lld",&x,&y);

    double a = 2.0*(y*y)/(2.0*y-x);

    printf("%0.6lf\n",a);

    return 0;
}
