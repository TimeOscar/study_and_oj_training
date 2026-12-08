#include<stdio.h>
int main(){
    int a[11]={0};
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&a[i]);
    }
    int height =0;
    scanf("%d",&height);
    int count =0;
    for (int i = 0; i < 10; i++)
    {
        if (a[i]<=height+30)
        {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}