//serial:17, Id: 252032288, Name:Md:Shariar Kabir Shafin
#include<stdio.h>
void main()
{
    printf("serial:17, Id: 252032288, Name:Md:Shariar Kabir Shafin\n\n");
    printf("== Ideal Gas Law ==\n\n");
    float V, P, n, R = 0.0821, T;
    printf("enter n :");
    scanf("%f", &n);
    printf("enter T :");
    scanf("%f", &T);
    printf("enter V :");
    scanf("%f", &V);
    P=(n*R*T)/V;
    printf("P=%f", P);
}
