//serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin
#include<stdio.h>
void main()
{
    printf("serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin\n\n");
    float num1,num2,div;
    printf("enter num1 and num2\n");
    scanf("%f%f",&num1,&num2);
    if (num2!=0)
    {
        div=num1/num2;
        printf("result= %f",div);
    }
    else
        printf("division by zero not allowed");

}
