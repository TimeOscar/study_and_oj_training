
#include<stdio.h>
// char s[10000];
// void f(){
//     int c = getchar();
//     if (c==-1||c=='\n')
//     {
//         putchar('\n');
//         return;
//     }
//     f();
//     putchar(c);
// }
// int main(){
//   f();
// }


//递归求最大整数
int findMax(int arr[], int left, int right) {
    // 1. 只剩一个元素，直接返回
    if (left == right) return arr[left];

    // 2. 从中间劈开
    int mid = (left + right) / 2;

    // 3. 分头找左右两边的最大值
    int leftMax = findMax(arr, left, mid);
    int rightMax = findMax(arr, mid + 1, right);

    // 4. 左右两边 PK，谁大返回谁
    return leftMax > rightMax ? leftMax : rightMax;
}





//汉诺塔问题
void hanio(int n ,char a,char b,char c){
    if (n ==1)
    {
        printf("move disk 1from %c to %c\n",a,b);
        return;
    }
    printf("move disk %d from %c to %c\n",n,a,b );
    hanio(n-1, c,b,a);

}

int main1(){
    hanio(5,'A','B','C');
    return 0 ;
}



//全排列问题
void swap(int a[],int i , int j){


}
void arrange(int a[],int n,int from){
    if (from+1==n)
    {
        for (int i = 0; i < n; i++)
        {
            printf("%d",a[i]);
        }//输出
        printf("\n");
        return ;
    }
    
    
    for (int i = from; i < n; i++)
    {
        swap [from]
        arrange
        swap
    }
    

}


void arrange2(int a[],int n ,int len , int path[],int used[] ){

    for (int i = 0; i < n; i++)
    {
        if (used[i])
        {
            continue;
        }
        path[len]=a[i];
        used[i] = 1;

        arrange2(a,n,len+1,path,used );
        
    }
    
}
int main(){



}//改进 按照字典序来排列