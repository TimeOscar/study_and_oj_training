#include<stdio.h>
#include<string.h>
int main(){
    char a[10];
    scanf("%s",a);
    int n = strlen(a);
    for(int i = n ;i>= 0 ;i--){
        printf("%c",a[i]);
    }
    return 0;
}