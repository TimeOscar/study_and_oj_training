#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int temp =n,count = 0;
    for (int i = n; i >=0; i--)
    {
        for (int i = 0; i < temp; i++)
        {count++;
            printf("%02d",count);
        }
     temp--;
        printf("\n");
    }
    
    return 0;
}