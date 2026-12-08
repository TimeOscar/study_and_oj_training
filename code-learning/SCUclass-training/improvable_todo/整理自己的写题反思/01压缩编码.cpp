#include<stdio.h>
#include<string.h>
int step=0;
// void arrange(int a,int x01[]){
//     int temp[8]={0};
//     for (int i = 0; a>0; i++)
//     {
//         temp[step] = a %2;
//         a = (a-a%2)/2;
//         step++;
//     }
//     x01[i]
//}
//下面有个更好的二进制转换带上前导0的算法
void arrange(int a, int x01[]) {
    // 从高位（第7位）到低位（第0位）依次提取
    for (int i = 7; i >= 0; i--) {
        //把 a 向右移 i 位，然后取出最低位
        x01[step++] = (a >> i) & 1;//&是一个掩码算法 
    }//方法2 a&(1<<i)
}
void zip(int x01[]){
    int num= 0;
    int state = x01[0];
    for (int i = 0; i <= step; i++)
    {
        if (x01[i]==0)
        {
            if (state==1)
            {
                printf("%d ",num+128);
                num=1;
                state = x01[i];
                continue;
            }
            num++;
        }
        if (x01[i]==1)
        {
            if (state==0)
            {
                printf("%d ",num );
                num=1;
                state=x01[i];
                continue;
            }
            num++;
        }
        if (i==step)
        {
            if (state ==0)
            {
                printf("%d",num-1);
            }else{printf("%d",num+127);}
        }//补上，边界判断
           
    }
}
int main(){
    int n;
    int x01[8005]={0};
    scanf("%d",&n);
    for (int i = 0; i < n/8; i++)
    {   int a;
        scanf("%d",&a);
        arrange(a,x01);
    }
    zip(x01);
    return 0;
}

//总结：如何补前导0呢
//处理二进制中的移位算法