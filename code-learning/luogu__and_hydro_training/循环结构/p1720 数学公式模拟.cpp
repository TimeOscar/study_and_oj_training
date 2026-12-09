#include<stdio.h>
#include<math.h>
int main(){
    double n;
    float res;
    scanf("%d",&n);
    double boottom1=(1+sqrt(5))/2 ,boottom2=(1-sqrt(5))/2;
    res = (pow(boottom1,n)-pow(boottom2,n))/sqrt(5);
    printf("%.2f",res);
}