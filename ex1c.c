#include<stdio.h>
#include<math.h>
int main()
{
    double  num,result;
    printf("enter a  number : ");
    scanf("%lf",&num);
    result=log(num);       //natural log (ln)
    printf("the result is : %lf",result);

    return 0;
}