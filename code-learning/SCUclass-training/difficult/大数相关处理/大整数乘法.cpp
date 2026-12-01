#include<stdio.h>
#include<string.h>
int main(){
    char number1[505],number2[505];
    int number;
    scanf("%d",&number);
    getchar();
    for (int i = 0; i < number; i++)
    {   char line[1010];
        fgets(line,1010,stdin);
        sscanf(line,"%s %s",number1,number2);

        int len1= strlen(number1);
        int len2= strlen(number2);
        int output[10000]={0};
        for (int p = 0 ;p < len1;p++  )
        {//模拟竖式
            for (int j = 0;j < len2 ; j++)
            {//这里数组越界了！！！！！！
                int mul = (number1[len1-1-p] -'0')*(number2[len2-j-1]-'0'); //数值
                output[p+j] += mul %10;
                output[p+j+1] += mul /10;
            }
        }
        for (int k = 0; k < len1 +len2; k++) {
            if (output[k] >= 10) {
                output[k + 1] += output[k] / 10; 
                output[k] %= 10;                 
            }//处理10以上的问题（集体处理进位）
        }
      int start = len1+len2;
        while (start > 0 && output[start] == 0) {
            start--;
        }
        for (int i = start; i >= 0; i--) {
            printf("%d", output[i]);
        }
        printf("\n");
    }
}

//离散卷积
/*
正序
倒序
对应位相乘求和，

傅里叶变换（离散）DFT FFT


*/