#include <stdio.h>
#include<ctype.h>
#include <string.h>
int main()
{
    int number;
    scanf("%d", &number);
    getchar();
    for (int i = 0; i < number; i++)
    {
        char line[1000] = {0};
        fgets(line, 1000, stdin);
        int LEN = strlen(line);
        char out;
        for (int i = 0; i < LEN - 2; i = i + 2)
        {
            int temp1, temp2;
            if (isupper(line[i]))
            {
                temp1 = line[i] -55;
            }
            if (isupper(line[i+1]))
            {
                temp2 = line[i+1] -55;
            }
            if (isdigit(line[i]))
            {
                temp1 = line[i] - 48;
            }
            if (isdigit(line[i+1]))
            {
                temp2 = line[i+1] - 48;
            }    
            out = temp1 * 16 + temp2;
            printf("%c", out);
        }
        printf("\n");
    }
}
