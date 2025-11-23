//ID25203068,Serial06,Name MD. Muntasir Rahman Bahuiyan
#include<stdio.h>
void main()
{
    printf("ID25203068,Serial06,Name MD. Muntasir Rahman Bahuiyan\n\n");
    float marks;
    printf("enter the mark:",marks);
    scanf("%f",&marks);
    (marks>=90)?printf("A+"):
        (marks>=80)?printf("A"):
            (marks>=70)?printf("B"):
                (marks>=60)?printf("c"):
                    (marks>=50)?printf("D"):printf("F");

}
