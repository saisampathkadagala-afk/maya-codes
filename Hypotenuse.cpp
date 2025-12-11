#include<stdio.h>
int main()
{
    int X ,Y;
    scanf("%d %d ",&X,&Y);
double hyp;
    hyp=sqrt((X*X)+ (Y*Y));

    printf("%.2lf" , hyp);
    return 0;
     
}
