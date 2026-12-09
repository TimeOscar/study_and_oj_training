#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    int temp0,countall=1,count=1;//不用单独加1了
    scanf("%d",&temp0);
    for (int i = 1; i < n; i++)
    {int temp1;
        scanf("%d",&temp1);
        if (temp1==temp0+1)
        {
            count++;                       
        }
        else{
            if (countall<count)
            {
                countall=count;
                count=1;
            }
            
        }
        temp0=temp1;
    }
    if (countall<count){
        countall=count;
    }//在循环外判断一次：边界的值
    printf("%d",countall);
}
