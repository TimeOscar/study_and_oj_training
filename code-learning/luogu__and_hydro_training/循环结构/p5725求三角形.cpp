#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int num=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%02d",i*n+j+1);
        }
        printf("\n");
    }
    printf("\n");
    int num2=1;
    for (int i = 0; i < n; i++)
    {
        for (int j = n-i-2; j >=0; j--)
        {
            printf("  ");
        }
        for (int j = -1; j < i; j++)
        {
            printf("%02d",num2++);
        }
        printf("\n");
    }
    
    
    return 0;
}
