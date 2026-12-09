#include<stdio.h>
int main(){
    int a[105][105];
    int row ,col;
    int bools[105][105];
    scanf("%d %d",&row,&col);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    int down =row,right =col,left=0,up =0; 
    for (int count = 0,death=0; count <= row*col&&death<=row*col; )
    {//螺旋输出
        
        for (int i = up; i <down&&count < row*col; i++)
        {   count++;
            printf("%d ",a[i][left]);
        }left++;
        for (int i = left; i < right&&count < row*col; i++)
        {   count++;
            printf("%d ",a[down-1][i]);
        }down--;
        for (int i = down; i > up&&count < row*col; i--)
        {   count++;
            printf("%d ",a[i-1][right-1]);
        }right--;
        for (int i = right; i > left&&count < row*col; i--)
        {   count++;
            printf("%d ",a[up][i-1]);
        }up++;   
        death++;
    }
    return 0;
}