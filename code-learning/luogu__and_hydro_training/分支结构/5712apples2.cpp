#include<stdio.h>
int main(){
    int a=0;
    scanf("%d",&a );
    if (a<=1)
    {
        printf("Today, I ate %d apple.",a );
    }else{
        printf("Today, I ate %d apples.",a );
    }
    
    return 0 ;
}