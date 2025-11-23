//serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin
#include<stdio.h>
void main()
{
   printf("serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin\n\n");
    int hight,weight, boys,boys_not_match;
    printf("boy1 hight in cm = ");
    scanf("%d",&hight);
    printf("wight= ");
    scanf("%d",&weight);
     if (hight>170&&weight<50)
     {
       boys++;

     }
     else
     {
         boys_not_match++;
     }

    printf("boy2 hight in cm = ");
    scanf("%d",&hight);
    printf("wight= ");
    scanf("%d",&weight);
    if (hight>170&&weight<50)
    {
        boys++;
    }
    else
    {
        boys_not_match++;
    }

    printf("boy3 hightin cm = ");
    scanf("%d",&hight);
    printf("wight= ");
    scanf("%d",&weight);

    if (hight>170&&weight<50)
    {
        boys++;
    }
    else
    {
        boys_not_match++;
    }
    printf("total boys count= %d\n",boys);
    printf("total boys not count= %d", boys_not_match);



}
