//serial:17, Id:25203228, Name: Md:Shariar Kabir Shafin
#include<stdio.h>
void main()

{
    printf("serial:17, Id:25203228, Name: Md:Shariar Kabir Shafin\n\n");

    int id,logic1,logic2, serial, department,seassion, year;
    printf("enter id : ");
    scanf("%d", &id);
    logic1=id/1000;
    serial=id%1000;
    printf("serial= %d\n", serial);
    logic2=logic1/100;
    department=logic1%100;
    department==03? printf("department:cse\n"):printf("department:not found\n");
    year=logic2/10;
    printf("year=%d\n", year);
    seassion=logic2%10;
    printf("seassion : %d", seassion);

}
