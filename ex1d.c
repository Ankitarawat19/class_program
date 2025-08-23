#include<stdio.h>
#include<math.h>
int main()
{
    double  num,result;
    printf("enter a  number : ");
    scanf("%lf",&num);
    result= pow(num,2);       
    printf("the result is : %lf",result);

    return 0;
}