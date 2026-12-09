#include<stdio.h>

int main(){
    int x[3],y[3],z[3],r[2];
    for (int i = 0; i < 2; i++)
    {
        scanf("%d %d %d %d",&x[i],&y[i],&z[i],&r[i]);
    }
    scanf("%d %d %d",&x[2],&y[2],&z[2]);
    int res[2];
    for (int i = 0; i < 2; i++)
    {
        res[i]=r[i]*r[i]-((x[2]-x[i])*(x[2]-x[i])+(y[2]-y[i])*(y[2]-y[i])+(z[2]-z[i])*(z[2]-z[i]));
    }
    if (res[0]==res[1])
    {
        printf("No");
    }else{
        printf("Yes");
    }
    return 0;
}
//这个题主要是数学公式忘得差不多了，要不然我也不会这样；