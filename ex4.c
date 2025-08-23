#include<stdio.h>
int main()
{
    int a, b;
    printf("enter the values of a , b :");
    scanf("%d %d", &a, &b);
    int add = a;
    int sub = a;
    int mul = a;
    int div = a;
    int mod = a ;

    add += b ; // = a + b 
    printf(" the addition answer is : %d\n", add);
    sub -= b; // a= a - b
    printf(" the subtraction  answer is : %d\n",sub);
    mul *= b;
    printf(" the  multiplication answer is : %d\n",mul);
    div /= b;
    printf(" the   division answer is : %d\n",div);
    mod %= b;
    printf(" the  modulus  answer is : %d",mod);
    return 0;
}