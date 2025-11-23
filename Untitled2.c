#include<stdio.h>
void main()
{
    int id, logic1, logic2, serial, year,department, seassion;
    printf("enter id: ");
    scanf("%d", &id);
    logic1=id/1000;
    serial=id%1000;
    printf("serial: %d\n", logic1);
    logic2=logic1/100;
    department=logic1%100==03? printf("department: CSE\n"): printf("department:not found\n");
    seassion=logic2%10;
    printf("seassion: %d\n", seassion);
    year=logic2/10;
    printf("year: %d", year);
}
