// Online C compiler to run C program online
#include <stdio.h>

int main() 
{
    int a,b,c;
    printf("enter a,b,c values\n");
    scanf("%d %d %d",&a,&b,&c);
    if(a==2&&b==2&&c==2)
    {
        printf("10");
    }
    else if(a==b&&b==c&&c==a)
    {
        printf("5");
    }
    else if(b!=a&&c!=a)
    {
        printf("1");
    }
    else
    {
        printf("0");
    }
}
