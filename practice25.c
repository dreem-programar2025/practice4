//serial:10, Name : Syed Forhad Hossen Badhon, Id : 25203143
#include<stdio.h>
void main()
{
   printf("serial:10, Name : Syed Forhad Hossen Badhon, Id : 25203143\n");

    int days=4000, logic1=365, logic2=30, year, month, remaining_day, day;

    year=days/logic1;
    day=days%logic1;

    month=day/logic2;
    remaining_day=day%logic2;

    printf("year=%d\nmonth=%d\nremaining_day=%d\n",year, month, remaining_day);

}
