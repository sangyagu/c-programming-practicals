#include <stdio.h>
int main()
{
    int num,temp,digit,sum=0;
    long product=1;
    printf("ENTER AN INTEGER:-\n");
    scanf("%d",&num);
    temp=num;
    if (temp<0)
    {
        printf("ENTER A VALID NUMBER");
    }
   else{
    while(temp>0){
    digit=temp%10;
    sum+=digit;
    product*=digit;
    temp=temp/10;
   }
   }
   printf("SUM OF AN INTEGER = %d\n", sum);
   printf("PRODUCT OF AN INTEGER = %d\n", product);
   return 0;
}