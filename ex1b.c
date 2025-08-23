#include<stdio.h>
#include<math.h>
int main()
{
    float degree,radiance,result;
    printf("enter the value of degree : ");
    scanf("%f",&degree);
    radiance=(degree*22)/ (7*180);
    result=cos(radiance);
    printf("the result is : %f",result);


    return 0;

}