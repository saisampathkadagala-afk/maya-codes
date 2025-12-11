#include<stdio.h>
#include<math.h>
int main()
{
double a,b,c,s,h;
    scanf("%lf %lf %lf ", &a,&b,&c);

    s = (a+b+c)/2.0;
    h=sqrt(s*(s-a)*(s-b)*(s-c));

    printf("%.4lf", h);
    return 0;
}
