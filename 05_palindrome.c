#include <stdio.h>
#include <string.h>
int palindrome(char str[])
{
    int i,len;
    len=strlen(str);
    for(i=0;i<len/2;i++)
    {
        if(str[i]!=str[len-1-i])
        return 0;
    }
    return 1;
}
int main()
{
    char str[100];
    printf("Enter a string:");
    scanf("%s",str);
    if(palindrome(str)==1)
    printf("string is Palindrome.");
    else
    printf("String is not Palindrome.");
    return 0;
}
