int main(){
    int a,b;//a>b
   while (a%b!=0)
   {int temp;
        temp=b;
        b=a%b;
        a=temp;        
   }//b==最大公因数。
}