#include<stdio.h>
int main()
{

    int x,y,z,r;
    scanf("%d%d%d",&x,&y,&z);


     r = (z-y) /x;

    if(r<0)
    r = 0; 
    printf("%d",r);


}
