// #include<stdio.h>
// #include<string.h>
// const char *chinese[]={"零","壹","贰","叁","肆","伍","陆","柒","捌","玖","拾","佰","仟","万"};
// const char *pos[]={"仟","佰","拾",""};
// int main(){
//     int number;
//     scanf("%d",&number);
//     for (int i = 0; i < number; i++)
//     {   char n[10];int begin =0;
//         scanf("%s",n);
//         int Len = strlen(n);
//         if (n[0] == '-')
//         {printf("负");
//         Len--;begin++;}
//         if (Len>4)
//         {
//             for (int i = 0; i < Len+begin-4; i++)
//             {   int C =n[i]-'0';
//                 printf("%s%s",chinese[C],pos[i+Len-4]);
//             }
//             printf("万");
//             for (int i = begin+2; i < Len+begin; i++)
//             {int c = n[i]-'0';//越界访问
//                 printf("%s%s",chinese[c],pos[i-begin-2]);
//             }
//         }else{
//             for (int i = begin; i <= Len+begin-1; i++)
//             {
//                 int c = n[i]-'0';
//                 printf("%s%s",chinese[c],pos[i+4-Len-begin]);
//             }
//         }
//         printf("圆\n");
//     }
    
// }

// //第一次使用指针数组



#include<stdio.h>
#include<string.h>

 char *chinese[]={"零","壹","贰","叁","肆","伍","陆","柒","捌","玖"};
 char *pos[]={"仟","佰","拾",""};        


void put(const char *s, int from, int len)
{
    for (int k = 0; k < len; k++) {
        int i = from + k;
        int d = s[i] - '0';
        if (d == 0) continue;                     
        if (i > 0 && s[i-1] == '0') printf("零"); 
        printf("%s%s", chinese[d], pos[k + 4 - len]);
    }
}

int main(void)
{
    int number;
    if (scanf("%d", &number) != 1) return 0;

    for (int t = 0; t < number; t++) {
        char n[32];
        if (scanf("%31s", n) != 1) return 0;

        const char *s = n;
        if (*s == '-') { printf("负"); s++; }

        int Len = (int)strlen(s);
        while (Len > 1 && *s == '0') { s++; Len--; }   

        if (Len == 1 && *s == '0') {                   
            printf("零圆\n");
            continue;
        }

        if (Len > 4) {
            int H = Len - 4;
            put(s, 0, H);        
            printf("万");
            put(s, H, 4);        
        } else {
            put(s, 0, Len);
        }
        printf("圆\n");
    }
    return 0;
}

//后半段为ai代码，主要是对于0的处理和输出解偶联很有用
