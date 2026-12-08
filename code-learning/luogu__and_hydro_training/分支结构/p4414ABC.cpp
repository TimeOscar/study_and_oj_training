#include<stdio.h>
void swap(int*a,int*b){
    int temp=*a;
    *a =*b;
    *b=temp;
}
int main(){
    int n[4];
    char a[4];
    scanf("%d %d %d",&n[1],&n[2],&n[3]);
    int temp =0;
    while (n[1]>n[2]||n[2]>n[3])
    {
        if (n[1]>n[2])
    {
        temp=n[1];
        n[1] =n[2] ;
        n[2]=temp;
    }
    if (n[2]>n[3])
    {
        temp=n[2];
        n[2] =n[3] ;
        n[3]=temp;
        
    }   
}


    getchar();
    scanf("%c%c%c",&a[1],&a[2],&a[3]);
    for (int i = 1; i < 4; i++)
    {
        if (a[i]=='A')
        {
            printf("%d ",n[1]);
        }
        if (a[i]=='B')
        {
            printf("%d ",n[2]);
        }
        if (a[i]=='C')
        {
            printf("%d ",n[3]);
        }
    }
    
    return 0;
}