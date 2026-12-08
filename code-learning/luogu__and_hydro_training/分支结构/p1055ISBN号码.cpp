#include <stdio.h>
int main()
{
    int a[9]={0};
    char m;
    scanf("%1d-%1d%1d%1d-%1d%1d%1d%1d%1d-%c", &a[0], &a[1], &a[2], &a[3], &a[4], &a[5], &a[6], &a[7], &a[8], &m);
    long long count = 0;
    for (int i = 0; i < 9; i++)
    {
        count += (i+1) * a[i];
    }
    char out = count % 11+'0';
    if (out == '9'+1)
    {out ='X';
        if (m == out)
        {
            printf("Right");
        }
        else
        {
            printf("%1d-%1d%1d%1d-%1d%1d%1d%1d%1d-%c", a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7], a[8], out);
        }
    }else{
        if (m == out)
        {
            printf("Right");
        }
        else
        {
            printf("%1d-%1d%1d%1d-%1d%1d%1d%1d%1d-%c", a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7], a[8], out);
        }
    }
    return 0;
}