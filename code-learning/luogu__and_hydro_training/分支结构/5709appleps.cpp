#include<stdio.h>
int main(){
    int m ,t ,s;
    scanf("%d %d %d",&m,&t,&s);
    int nt =0;
    if (t ==0)
    {
        printf("0");
        return 0;
    }
    
    if (s%t ==0)
    {
        nt = s/t;
    }else{
        nt =s/t+1;
    }
    
    if (m<nt||nt==0)
    {
        printf("0");
        return 0;
    }
    else{
        printf("%d",m-nt );
    }
    return 0;
}