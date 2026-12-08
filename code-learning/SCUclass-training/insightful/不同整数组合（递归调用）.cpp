#include<stdio.h>
 int n;int a[11]={0},in[11]={0};
void zuhe(int state ,int len_in){//a  n 没有动，不用放在里面来
    if (state==n)
    {printf("-->");
        for (int i = 0; i < len_in; i++)
        {
            printf(" %d",in[i]);
        }
        printf("\n");
        return;
    }//结束
    in[len_in] = a[state];
    zuhe(state+1,len_in+1);//包含自己
    zuhe(state+1,len_in);//不包含自己

}



void comb(int a[],int start ,int n ,int vis[]){
    //vis表示这个词是否被选中（1选0不选）
    if (start==0)
    {
        printf("-->");
        for (int i = 0; i < n; i++)
        {
            if (vis[i]==1)
            {
                printf("%d",a[i]);
            }
            
        }
    printf("\n");
    return;   
    }
    vis[start]=1;
    comb(a,start+1,n,vis);
    vis[start]=0;
    comb(a,start+1,n,vis);
    //刚好2^n
}

int main(){
    int number;
    scanf("%d",&number);
    for (int i = 0; i < number; i++)
    {  
        scanf("%d",&n);
        for (int i = 0; i < n; i++)
        {
            scanf("%d",&a[i]);
        }
        
        zuhe(0,0);
    }
    
}
//这个题是自己第一次写递归！！！
//非常重要非常重要

