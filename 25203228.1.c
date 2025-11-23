//serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin
#include<stdio.h>
void main()
{
    printf("serial:17,Id:25203228,Name:Md:Shariar Kabir Shafin\n\n");
    char cattagory =('s');
    int mark;
    printf("inter cattagory and mark \n");
    scanf("%c%d",&cattagory,&mark);
    if (cattagory=='s')
    {
        mark=mark+5;
        printf("mark=%d",mark);
    }
    else
    {
        printf("mark=%d",mark);
    }

}
