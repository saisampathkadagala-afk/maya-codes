#include<stdio.h>

int main()
{
    double cp,sp,lp;
    scanf("%lf %lf %lp",&cp,&sp,&lp);

    lp=((cp-sp)/cp)*100;

    printf("%.2lf",lp);
    return 0;
}
