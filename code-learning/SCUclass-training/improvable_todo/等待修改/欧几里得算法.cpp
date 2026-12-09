#include<stdio.h>
long abegin=0;
int count=0,tempcount =0;
int gcd(int n,int a){
    
    int temp =a;
    a=n%a;
    n=temp;
}


int main(){
    long n=0;
    do
    {
        scanf("%ld %ld",&abegin,&n);

        if (abegin==0&&n==0)
        {
            return 0;
        }
        
    } while (1);
    
    return 0;
}