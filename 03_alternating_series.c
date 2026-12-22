#include <stdio.h>
int main(){
    int n;
    long long sum=0;
    printf("Enter the number of terms(n):\n");
    scanf("%d",&n);
    if(n<=0){
        printf("Enter the valid number of terms");
        return 0;
    }
    else{
        for(int i=0;i<=n;i++)
        if(i%2==0)
        sum-=i;
        else
        sum+=i;
        }
        printf("Sum of the first %d terms= %lld\n", n ,sum);
        return 0;
    }