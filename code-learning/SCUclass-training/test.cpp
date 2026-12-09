#include<stdio.h>
int main(){
    int a=18 ,b =8;
    while (a%b!=0)
    {
        int temp =b;
        b=a%b;
        a=temp;
    }
    
}