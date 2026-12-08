#include<bits/stdc++.h>
using namespace std;
int main(){
    float m,kg;
    scanf("%f %f",&kg,&m);
    double result= kg/(m*m);
    if (result<18.5)
    {
        printf("Underweight");
    }
    else if (result>=18.5&&result<24)
    {
        printf("Normal");
    }else{
        cout<<result<<endl<<"Overweight";
    }
    
    
    return 0;
}