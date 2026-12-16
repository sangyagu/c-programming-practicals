#include <stdio.h>
int main(){
    int num,digit;
    long rev=0;
    printf("ENTER A NON NEGATIVE INTEGER:-\n");
    scanf("%d",&num);
    if(num<0)
    {
        printf("Enter a positive number");
    }
    else if (num==0){
    printf("REVERSED NUMBER= 0\n");
    } 
    else{
        while(num>0)
        {
            digit = num%10;
            rev=rev*10+digit;
            num = num/10;
        }
        printf("REVERSED NUMBER=%ld\n",rev);
    }
    return 0;
}