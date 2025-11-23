//serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin
#include<stdio.h>
void main()
{
     printf("serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin\n\n");
    int num,result;
    printf("enter the number= ");
    scanf("%d",&num);
    if (num<10)
    {
        result=num*num;
        printf("square of number=%d",result);
    }
    else
        printf("number not match with condition");
}
