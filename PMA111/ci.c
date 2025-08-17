#include<stdio.h>
#include <math.h>
float main()
{ 
    float p,r,a,n,ci;
    p=5000;
    r=4;
    n=2;
     a=p *pow(1+r/100,n) ;
    printf("the amount  is : %f\n",a);
    ci=a-p;
    printf("the compound interest is :%f\n",ci);
    return 0;
}