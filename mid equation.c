#include<stdio.h>
void main()
{
    int a=28, b, c,d;
    b=a++;
    c=a++;
    d=c--;
    d++;
    printf("%d\n%d\n%d\n%d\n", a,b,c,d);

}
