#include<stdio.h>
#include<string.h>
int main(){
    char number1[505],number2[505],output[10000]={0};
    int number;
    scanf("%d",&number);
    getchar();
    for (int i = 0; i < number; i++)
    {   char line[1010];
        fgets(line,1010,stdin);
        sscanf(line,"%s %s",number1,number2);

        int len1= strlen(number1);
        int len2= strlen(number2);

        for (int i = 0; i <len1 *len2 ; i++)
        {//模拟竖式
            for (int j = len2;j >0 ; j--)
            {
                int mul = (number1[len1-1-i] -'0')*(number2[j-1]-'0'); //数值
                int pos1=0,pos2=0 ;
                pos1 = mul%10;
                pos2 = mul/10;
                output[i] += pos1;
                output[i+1] = pos2;
            }
        }
        int n = strlen(output);
        for (int i = n-1; i >=0 ; i--)
        {
        printf("%d",output[i]);    
        }
        printf("\n");        
    }
}