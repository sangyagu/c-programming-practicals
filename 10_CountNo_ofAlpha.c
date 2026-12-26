#include <stdio.h>
int main(int argc,char*argv[])
{
    int count[26]={0};
    int i;
    char ch;
    if(argc<2)
    {
        printf("Please enter some text!");
        return 0;
    }
    else{
    for(i=0;argv[1][i]!='\0';i++)
    {
        ch = argv[1][i];
        if(ch>='A'&& ch<='Z')
        {
            ch =ch+32;
        }
        if(ch>='a'&&ch<='z')
        {
            count[ch-'a']++;
        }
    }
}
    printf("\nAlphabet\tOccurrences\n");
    for(i=0;i<26;i++)
    {
        if(count[i]>0)
        {
            printf("%c\t\t%d\n",i+'a',count[i]);
        }
    }
    return 0;
}