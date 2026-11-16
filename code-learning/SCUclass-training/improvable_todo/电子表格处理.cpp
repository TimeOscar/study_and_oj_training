#include<stdio.h>
int r, c;

int excel[55][55]={0};
void Schange(char cin,int a,int b){
    if (cin =='R')//交换x行
    {
        int temp[55];
        for (int  i = 0; i < c; i++)
        {
            temp[i] = excel[a-1][i];
            excel[a-1][i] = excel[b-1][i];
            excel[b-1][i] = temp[i];
        }//a b的起始数字是1，这里使用的时候错误了
    }
    if (cin =='C')//交换x行
    {
        int temp[55];
        for (int  i = 0; i < r; i++)
        {
            temp[i] = excel[i][a-1];
            excel[i][a-1] = excel[i][b-1];
            excel[i][b-1] = temp[i];
        }
        
    }

}
void Delete(char cin,int a){
    if (cin == 'R')
    {
        for (int i = 0; i < c; i++)//列
        {
            for (int j = a-1; j < r-1; j++)//每行
            {
                excel[j][i]= excel[j+1][i];//这里j+1越界了
            }
            
        }
        r --;
    }
    if (cin == 'C')
    {
        for (int i = a -1; i < c-1; i++)//列，防止越界减了一
        {
            for (int j = 0; j < r; j++)//每行
            {
                excel[j][i]= excel[j][i+1];
            }
            
        }
        c --;
    }
}
void In(char cin ,int a){
    if (cin == 'R')
    {
        for (int i = 0; i < c; i++)//0列开始
        {
            for (int j = r-1; j >= a-1; j--)//r行开始到n
            //所有的a在处理的时候都要减一
            {
                excel[j+1][i] = excel[j][i];
            }
            excel[a-1][i] = 0 ;
        }
        r ++;
    }
    if (cin == 'C')
    {
        for (int i = c-1; i >= a -1; i--)//c列开始到a
        {
            for (int j = 0; j< r; j++)//0行开始
            {
                excel[j][i+1] = excel[j][i];
                excel[j][a -1] = 0 ;//更改为这个
            }
            //excel[i][a -1] = 0 ;
            //这里的i导致我写反了行列
            
        }
        c++;
    }

}

int main(){
//    freopen("D:/AAAcode storage total/study_and_oj_training/code-learning/SCUclass-training/in.txt", "r",stdin );
//    freopen("D:/AAAcode storage total/study_and_oj_training/code-learning/SCUclass-training/out.txt","w",stdout );
    scanf("%d %d",&r,&c );
    //注意rc是1开始的，没有0
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        { int n ;
            scanf("%d",&n);
            excel[i][j] = n;//输入n
        }
    }
    
    int num ;
    scanf("%d",&num);//打漏了百分号！！！！！！！我是傻逼 草
    getchar();//在这里避免吃掉换行
    for (int i = 0; i < num; i++)
    {   char storage[15];
        //getchar();
        //吃掉换行：这里出现了意料之外的错误，把第一个命令给吃掉了
        fgets(storage , 14, stdin);
        if (storage[0] == 'S')
        {   int a ,b ;char rubb;
            sscanf(storage ,"S%c %d %d",&rubb, &a , &b );
            Schange(rubb,a, b);
        }
        if (storage[0] == 'D')
        {   int a ,b ;char rubb;
            sscanf(storage ,"D%c %d",&rubb, &a  );
            Delete(rubb, a );
        }
        if (storage[0]== 'I')
        {   int a ;char rubb ;
            sscanf(storage, "I%c %d",&rubb ,&a);
            In(rubb , a);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ",excel[i][j]);   
        }
        printf("\n");
    }
    

    return 0;
}