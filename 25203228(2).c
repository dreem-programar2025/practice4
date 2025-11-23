 //serial: 17, Id: 25203228, Name: MD: Shariar Kabir Shafin
#include<stdio.h>
void main()
{
    printf("serial: 17, Id: 25203228, Name: MD: Shariar Kabir Shafin\n\n");
    int year;
    printf("enter year : ");
    scanf("%d", &year);
    (year % 4==0 && year % 100!=0||year % 400==0)? printf("leap year"): printf("not leap year");
}
